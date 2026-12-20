# Contributing to TDF-Library

## Table of Contents

- [I Want To Contribute](#i-want-to-contribute)
- [Reporting Bugs](#reporting-bugs)
- [Styleguides](#styleguides)
- [AI Policy](#ai-policy)

## I Want To Contribute

> ### Legal Notice
> When contributing to this project, you must agree that you have authored 100% of the content, that you have the necessary rights to the content and that the content you contribute may be provided under the project licence.

### Reporting Bugs

#### Before Submitting a Bug Report

A good bug report shouldn't leave others needing to chase you up for more information. Therefore, we ask you to investigate carefully, collect information and describe the issue in detail in your report. Please complete the following steps in advance to help us fix any potential bug as fast as possible.

- Make sure that you are using the latest version.
- Determine if your bug is really a bug and not an error on your side e.g. using incompatible environment components/versions.
- To see if other users have experienced (and potentially already solved) the same issue you are having, check if there is not already a bug report existing for your bug [here](https://github.com/Nuuby4/TDF-Library/issues).
- Also make sure to search the internet (including Stack Overflow) to see if users outside of the GitHub community have discussed the issue.
- Collect information about the bug:
- Stack trace (Traceback)
- Version of the interpreter, compiler, SDK, runtime environment, package manager, depending on what seems relevant.
- Possibly your input and the output
- Can you reliably reproduce the issue? And can you also reproduce it with older versions?

#### How Do I Submit a Good Bug Report?

> You must never report security related issues, vulnerabilities or bugs including sensitive information to the issue tracker, or elsewhere in public.

GitHub is used to track bugs and errors. If you run into an issue with the project:

- Open an [Issue](https://github.com/Nuuby4/TDF-Library/issues/new).
- Explain the behavior you would expect and the actual behavior.
- Please provide as much context as possible and describe the *reproduction steps* that someone else can follow to recreate the issue on their own. This usually includes your code. For good bug reports you should isolate the problem and create a reduced test case.
- Provide the information you collected in the previous section.

## Styleguides
### General Rules

- Generally follow Cpp11 standards
- Brackets must be attached to any statements that can have them (ex `if`s, `for`s, etc. No one-lining)
- Always put a newline after a block (after a })
- Always use guards instead of nesting 
- All `#defines` should be capitalized snake case.
- Use `_t` primitive types whenever possible

### Guidelines
- Avoid C-style casting wherever possible
- All contributions should never rely on static offsets within the executable. The point of this repository is to avoid that.
- This will be updated further after more work has been contributed towards project.

## AI Policy
Please see [AI_POLICY.md](AI_POLICY.md) for details on how AI and LLMs are allowed to interact with the repository.