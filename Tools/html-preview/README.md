# HTML Preview

Preview HTML files directly from **GitHub**, **GitHub Gist**, **GitLab**, and **Bitbucket** inside a sandboxed browser frame — no backend, no uploads, no tracking.

**Live:** [im-rajat.github.io/html-preview/](https://im-rajat.github.io/html-preview/)

## Usage

- Paste any HTML file URL on the page and click **Preview**.
- Or prepend the tool URL directly:
  ```text
  https://im-rajat.github.io/html-preview/?https://github.com/user/repo/blob/main/index.html
  ```

## Supported Hosts

- **GitHub:** `/blob/`, `/raw/`, `/tree/` (loads `index.html`), bare repo URLs (tries `main/index.html`, then `master/index.html`), `raw.githubusercontent.com`, and `cdn.jsdelivr.net/gh/...`
- **GitHub Gist:** `gist.github.com/<user>/<id>` (shows a file dropdown when a gist contains multiple HTML files)
- **GitLab:** `gitlab.com/<namespace>/<repo>/-/blob/<ref>/<path>`
- **Bitbucket:** `bitbucket.org/<workspace>/<repo>/src/<ref>/<path>`
- **Direct URLs:** any CORS-enabled `http://` or `https://` HTML file

## Security

Previewed HTML is rendered inside `<iframe sandbox="allow-scripts allow-forms allow-popups allow-modals allow-downloads">` **without** `allow-same-origin` and with `referrerpolicy="no-referrer"`, isolating untrusted scripts from this site's origin and storage.

## Features

- Rewrites relative GitHub CSS, JS, and media paths through **jsDelivr CDN** so browsers enforce proper MIME types instead of `text/plain`.
- Optional **Inline** mode fetches relative CSS/JS files directly from the raw host and inlines them (handy for GitLab, Bitbucket, or freshly pushed branches).
- **Mobile (390px)** viewport toggle, **Source** view toggle, **Share** link copy, and **light/dark** theme toggle.

## References

Inspired by [htmlpreview.github.io](https://htmlpreview.github.io/) ([source on GitHub](https://github.com/htmlpreview/htmlpreview.github.com)).
