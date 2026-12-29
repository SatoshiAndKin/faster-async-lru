import sys

from setuptools import setup


if sys.implementation.name == "cpython":
    from mypyc.build import mypycify

    setup(
        ext_modules=mypycify(
            [
                "async_lru/__init__.py",
                "--strict",
                "--pretty",
                "--disable-error-code=unused-ignore",
            ]
        )
    )
else:
    setup()
