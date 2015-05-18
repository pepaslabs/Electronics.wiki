Here I'll try to catalog all of the useful bits of info I come across in the EEVBlog forum.

# PCB Design

## Copper floods

* http://www.eevblog.com/forum/projects/do-you-flood-your-pcbs/
  * Should you use floods (fill planes) for the empty areas of your PCB?
    * Yes: a low impedance ground plane will help reduce EMI suceptibility
    * Yes: a power and ground plane forms a small decoupling capacitor
    * No: for very high speed designs, the capacitance is a hindrance

