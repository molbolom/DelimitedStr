from setuptools import setup, Extension

setup(
    name="delimitedstr",
    version="1.1.1",
    ext_modules=[Extension("delimitedstr", sources=["src/DelimitedStr.c"])],
)
