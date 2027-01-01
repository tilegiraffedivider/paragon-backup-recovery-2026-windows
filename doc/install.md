# Install

This document describes how the component is organised and what to keep in mind when
changing it. It is updated together with the code, so if something here looks stale,
open an issue with the section name.

## Layout

- entry points live in `src/`
- public headers are in `include/`
- build glue and helper scripts are kept next to the build files

## Notes

Long builds on Windows can take a while the first time; incremental builds after
that are a few seconds.
