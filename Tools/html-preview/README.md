# HTML Preview

Many GitHub repositories don't enable GitHub Pages for standalone HTML files, demos, or explainers. If you open the raw file directly, GitHub serves HTML, CSS, and JS with `Content-Type: text/plain` and `X-Content-Type-Options: nosniff`, so the browser shows source code instead of rendering the page.

**HTML Preview** renders HTML files directly from **GitHub**, **GitHub Gist**, **GitLab**, and **Bitbucket** in your browser without cloning the repo or relying on a third-party CORS proxy - no backend, no uploads, no tracking.

**Live:** [im-rajat.github.io/html-preview/](https://im-rajat.github.io/html-preview/)

## Usage

Paste any HTML file URL on the page and click **Preview**, or prepend the tool URL directly:

```text
https://im-rajat.github.io/html-preview/?https://github.com/user/repo/blob/main/index.html
```

### Examples

- [Portfolio (`index.html`)](https://im-rajat.github.io/html-preview/?https://github.com/im-Rajat/im-Rajat.github.io/blob/main/index.html)
- [Resume Builder](https://im-rajat.github.io/html-preview/?https://github.com/im-Rajat/im-Rajat.github.io/blob/main/Resume/index.html)
- [IG Unfollowers Checker](https://im-rajat.github.io/html-preview/?https://github.com/im-Rajat/im-Rajat.github.io/blob/main/Tools/ig-unfollowers/index.html)
- [Bloom Filter Explainer](https://im-rajat.github.io/html-preview/?https://github.com/im-Rajat/im-Rajat.github.io/blob/main/Software-Design/System-Design/html/bloom-filter.html)

## How It Works

1. **Resolves the raw URL** from GitHub, Gist, GitLab, or Bitbucket links.
2. **Fetches the HTML client-side** (no proxy server needed for CORS-enabled hosts like `raw.githubusercontent.com`).
3. **Rewrites relative assets** (CSS, JS, images, `srcset`, CSS `url()`, and relative `.html` links):
   - On GitHub, relative assets are served through **jsDelivr CDN** (`cdn.jsdelivr.net/gh/...`) so browsers receive proper MIME types.
   - In **Inline** mode, relative CSS and JS files are fetched from the raw host and inlined directly into the document (useful for GitLab, Bitbucket, or freshly pushed branches).
4. **Renders inside a sandboxed `<iframe>`** via `srcdoc`.

## Supported Hosts

- **GitHub:** `/blob/`, `/raw/`, `/tree/` (loads `index.html`), bare repo URLs (tries `main/index.html`, then `master/index.html`), `raw.githubusercontent.com`, and `cdn.jsdelivr.net/gh/...`
- **GitHub Gist:** `gist.github.com/<user>/<id>` (shows a file dropdown when a gist contains multiple HTML files; supports `#file-...` hashes)
- **GitLab:** `gitlab.com/<namespace>/<repo>/-/blob/<ref>/<path>`
- **Bitbucket:** `bitbucket.org/<workspace>/<repo>/src/<ref>/<path>`
- **Direct URLs:** any CORS-enabled `http://` or `https://` HTML file

## Features

- **Desktop / Tablet (768px) / Mobile (390px)** viewport switcher
- **Source** view with a **Copy Source** button
- **Inline** mode for relative CSS/JS assets (capped at 40 assets / 1 MB each)
- **Share** link copy, **Reload**, **Open Original**, and **light/dark** theme toggle

## Security

Previewed HTML runs inside `<iframe sandbox="allow-scripts allow-forms allow-popups allow-modals allow-downloads" referrerpolicy="no-referrer">` **without** `allow-same-origin`. Untrusted scripts are isolated in an opaque origin and cannot access this site's storage, cookies, or DOM. Only `http://` and `https://` URLs are allowed.

## Limitations

- Public repositories only (private repos and hosts that block browser CORS cannot be fetched client-side).
- Inline mode skips assets larger than 1 MB or past the first 40 assets.
- Subresource Integrity (`integrity`) attributes are stripped on rewritten scripts because they run from the rewritten URL or inline block.

## Bookmarklet

Create a browser bookmark with this URL to open the current GitHub / GitLab / Bitbucket HTML page straight in HTML Preview:

```text
javascript:location.href='https://im-rajat.github.io/html-preview/?'+encodeURIComponent(location.href)
```

## References

- Inspired by [htmlpreview.github.io](https://htmlpreview.github.io/) ([source on GitHub](https://github.com/htmlpreview/htmlpreview.github.com), Apache License 2.0)
- This tool is a clean, self-hosted rewrite (MIT License)
