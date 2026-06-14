# Mini projects

Mainly inspired by [Daniel Hirsch](https://www.youtube.com/@HirschDaniel) videos on YouTube. I like the idea of mini projects from time to time to keep track of my programming skills progress. 

I try to follow the main video structure, adding some personal touches of course. 

# [Directory Size](./0-dirsize):
- It takes a directory path and computes its total size, using the `nftw()` function which recursively walks the directory tree and provides the metadata of each file and subdirectory, including the size in Bytes. 
- I accumulate the size (in Bytes) of each individual file encountered in the traversal, and convert the total to either KiB, MiB or GiB for readability.
- Some example conversion:

```bash
> ./dirsize ~
6.79 GiB

> ./dirzise ~/Downloads
4 Kib

> ./dirsize ~/Code
1021.96 MiB
```

Notice that `~/Downloads` is an empty directory. On ext4 file systems, an empty directory occupies one filesystem block, which is often 4 KiB.
