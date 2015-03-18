A (transistor-based) capacitor multiplier is technique for implementing an RC (low-pass) filter.

The transistor multiplies the effect of the capacitor, which allows you to achieve the same performance as an RC low-pass filter while using a much smaller capacitor.

This circuit pattern is useful for reducing voltage ripple / noise in power supply circuits.

In particular, it complements a linear voltage regulator (e.g. an LM7805) well.  A 7805 is good at regulating and cleaning up low frequency noise, but can't deal well with high-frequency noise.  A capacitor multiplier can't regulate voltage, but cleans up the higher frequency noise which the 7805 can't.

The only downside is that it uses up some voltage headroom, and you'll have to account for this in your design (e.g., by using a 12 volt wall-wart instead of a 9 volt wall-wart).

It is hobbyist-friendly because it requires only a few cheap, common components, for example:
* a 2N3904 transistor
* a 0.1uF ceramic capacitor
* a 1k resistor

Resources:
* http://en.wikipedia.org/wiki/Capacitance_multiplier
