commit 1234567890abcdef
Author: Your Name <your@email.com>
Date:   2023-02-20 14:30:00 +0000

    Add Spanish locale (#50)

    Added Spanish locale to the explorer.

diff --git a/locales/es.json b/locales/es.json
new file mode 100644
index 0000000..1234567
--- /dev/null
+++ b/locales/es.json
@@ -0,0 +1 @@
+{
+  "title": "Explorador",
+  "header": {
+    "title": "Explorador",
+    "description": "Explorador de datos"
+  },
+  "sidebar": {
+    "title": "Menú",
+    "items": [
+      {
+        "title": "Inicio",
+        "icon": "home",
+        "url": "/"
+      },
+      {
+        "title": "Datos",
+        "icon": "database",
+        "url": "/data"
+      },
+      {
+        "title": "Configuración",
+        "icon": "cog",
+        "url": "/settings"
+      }
+    ]
+  },
+  "footer": {
+    "text": "Copyright 2023"
+  }
+}