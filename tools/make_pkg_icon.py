#!/usr/bin/env python3
"""Generate the DS GAME PKG Manager 512x512 RGB package icon."""
from PIL import Image, ImageDraw, ImageFont

SIZE = 512
im = Image.new("RGB", (SIZE, SIZE), (12, 15, 22))
d = ImageDraw.Draw(im)
# Subtle red framing and center panel.
d.rounded_rectangle((18, 18, 494, 494), radius=54, outline=(210, 35, 48), width=14)
d.rounded_rectangle((48, 62, 464, 450), radius=34, fill=(24, 29, 40))
d.rounded_rectangle((78, 94, 434, 280), radius=24, fill=(165, 24, 39))
font_bold = "/usr/share/fonts/truetype/dejavu/DejaVuSans-Bold.ttf"
font = "/usr/share/fonts/truetype/dejavu/DejaVuSans.ttf"
def centered(text, y, size, path=font_bold, fill=(255,255,255)):
    f = ImageFont.truetype(path, size)
    box = d.textbbox((0,0), text, font=f, stroke_width=0)
    x = (SIZE - (box[2]-box[0])) // 2
    d.text((x, y), text, font=f, fill=fill)
centered("DS GAME", 135, 66)
centered("PKG MANAGER", 316, 37)
centered("HEN 9.00", 375, 28, font, (236, 78, 88))
im.save("sce_sys/icon0.png", format="PNG", optimize=True)
