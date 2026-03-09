# Naughty Newt
Find out if you are a naughty newt by completing the CLI form.

![Form UI](./images/form.png)

## Running locally

### Installing Newt dependency
```sh
apt install libnewt-dev
```

### Run the application
```sh
make run
```

## Resources
The following links provide more information about the newt package.
- [Tutorial](https://userswww.pd.infn.it/~saccarol/tutorial.html)
- [API documentation](https://people.redhat.com/rjones/ocaml-newt/html/Newt.html)
- [Source code](https://pagure.io/newt/tree/master)
- [Debian source package](https://packages.debian.org/source/trixie/newt)
- [Wikipedia](https://en.wikipedia.org/wiki/Newt_(programming_library))

## Examples
There are also a few sample programs in [examples](./examples).
If you would like to run all or one of the examples execute the following.
```sh
make run all
make run-basic-newt
make run-button
make run-entry-box
make run-multiple-windows
make run-radio-button
make run-scale
```

## Tests
There are a few tests to check the form input and determine if the user is a naughty newt.
These tests can be executed by running the following command.
```sh
make run-test
```
