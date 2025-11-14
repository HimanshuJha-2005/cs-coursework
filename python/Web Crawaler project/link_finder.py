from urllib.parse import urlparse, parse_qs, parse
from html.parser import HTMLParser
import os

class LinkFinder(HTMLParser):
    def __init__(self, base_url, page_url):
        super().__init__()
        self.base_url = base_url
        self.page_url = page_url
        self.links = set()
        self.params = {}

    def handle_starttag(self, tag, attrs):
        if tag == 'a':
            for (attribute, value) in attrs:
                if attribute == 'href':
                    url = parse.urljoin(self.base_url, value)
                    self.links.add(url)
                    parsed_url = urlparse(url)
                    params = parse_qs(parsed_url.query)
                    if params:
                        self.params[url] = params

    def page_links(self):
        return self.links

    def page_params(self):
        return self.params

    def error(self, message):
        pass
