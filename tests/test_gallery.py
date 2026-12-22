"""Gallery smoke test."""

from __future__ import annotations

from math import ceil

import pytest

import boreal.colormaps as cmc


def test_show_temperature_family():
    pytest.importorskip("matplotlib")
    fig = cmc.show(family="temperature")
    assert fig is not None
    assert len(fig.axes) >= 1
    import matplotlib.pyplot as plt

    plt.close(fig)


def test_show_four_columns():
    pytest.importorskip("matplotlib")
    n = len(cmc.family("temperature"))
    fig = cmc.show(family="temperature", ncols=4)
    nrows, ncols = fig.axes[0].get_gridspec().get_geometry()
    assert ncols == 4
    assert nrows == ceil(n / 4)
    import matplotlib.pyplot as plt

    plt.close(fig)


def test_show_origin_filter():
    pytest.importorskip("matplotlib")
    fig = cmc.show(origin="spi", sections=False)
    assert fig is not None
    n = len(cmc.origin("spi"))
    assert n >= 1
    assert len(fig.axes) >= 1
    import matplotlib.pyplot as plt

    plt.close(fig)


def test_save_gallery_png(tmp_path):
    pytest.importorskip("matplotlib")
    dest = tmp_path / "gallery.png"
    out = cmc.save(dest, family="temperature", ncols=4, dpi=80)
    assert out.is_file()
    assert out.stat().st_size > 1000


def test_show_sections_include_family_titles():
    pytest.importorskip("matplotlib")
    fig = cmc.show(names=["TEMPERATURE-LINEAR", "REC_Default", "COB_Div_RdBu"], sections=True)
    texts = [t.get_text() for ax in fig.axes for t in ax.texts]
    joined = " ".join(texts)
    assert "temperature" in joined
    assert "spi" in joined
    assert "colorbrewer" in joined
    import matplotlib.pyplot as plt

    plt.close(fig)
