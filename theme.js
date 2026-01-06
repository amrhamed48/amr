(function(){
    'use strict';

    function applyTheme(theme) {
        if (theme === 'dark') {
            document.documentElement.classList.add('dark');
        } else {
            document.documentElement.classList.remove('dark');
        }
        updateToggle();
        try { localStorage.setItem('theme', theme); } catch(e){}
    }

    function updateToggle() {
        const btn = document.getElementById('theme-toggle');
        if (!btn) return;
        const isDark = document.documentElement.classList.contains('dark');
        btn.innerHTML = isDark ? '☀️' : '🌙';
        btn.setAttribute('aria-pressed', String(isDark));
        btn.title = isDark ? 'الوضع الفاتح' : 'الوضع الداكن';
    }

    document.addEventListener('DOMContentLoaded', function(){
        let stored = null;
        try { stored = localStorage.getItem('theme'); } catch (e) { stored = null; }
        const prefersDark = window.matchMedia && window.matchMedia('(prefers-color-scheme: dark)').matches;
        const initial = stored || (prefersDark ? 'dark' : 'light');
        applyTheme(initial);

        const btn = document.getElementById('theme-toggle');
        if (btn) {
            btn.addEventListener('click', function(){
                const isDark = document.documentElement.classList.contains('dark');
                applyTheme(isDark ? 'light' : 'dark');
            });
        }

        // Expose for console/testing
        window.setTheme = applyTheme;
    });
})();