# OCR Recreate File Order

`work_order=1` is the first file to recreate.

| work_order | tier | file | need | start_now |
|---:|---|---|---|---|
| 1 | A | `PaperCapture(4).acroplugin/DRS15.c` | required | yes |
| 2 | A | `PaperCapture(2).acroplugin/OCRLibrary.c` | required | yes |
| 3 | A | `SaveAsRTF(4).acroplugin/ocr.dylib.c` | required | yes |
| 4 | A | `iDRS15.c` | required | yes |
| 5 | A | `PaperCapture(1).acroplugin/prepro.framework/Versions/A/prepro.c` | required | yes |
| 6 | A | `PaperCapture(1).acroplugin/drsasian2.framework/Versions/A/drsasian2.c` | required | yes |
| 7 | A | `imports/raw_arm64_binaries_from_pdf_extras/DRS15.bin` | required | yes |
| 8 | A | `imports/raw_arm64_binaries_from_pdf_extras/OCRLibrary.bin` | required | yes |
| 9 | A | `imports/raw_arm64_binaries_from_pdf_extras/iDRS15.bin` | required | yes |
| 10 | A | `imports/raw_arm64_binaries_from_pdf_extras/ocr.dylib` | required | yes |
| 11 | A | `PaperCapture(3).acroplugin/irisimp.c` | important | no |
| 12 | A | `spal.dylib.c` | important | no |
| 13 | A | `Scan.c` | important | no |
| 14 | A | `ImageConversion.c` | important | no |
| 15 | B | `imports/support_c_from_pdf_app_build/ImageTool.dylib.c` | important | no |
| 16 | B | `imports/support_c_from_pdf_app_build/MDKitAdapter.c` | important | no |
| 17 | B | `imports/support_c_from_pdf_app_build/ICAScanner.dylib.c` | important | no |
| 18 | B | `idrstiff15.c` | important | no |
| 19 | B | `PaperCapture(4).acroplugin/idrsjpeg15.c` | important | no |
| 20 | B | `PaperCapture(1).acroplugin/idrspng15.framework/Versions/A/idrspng15.c` | important | no |
| 21 | B | `PaperCapture(3).acroplugin/idrsjbig215.c` | important | no |
| 22 | B | `PaperCapture(4).acroplugin/irisjp2k.c` | important | no |
| 23 | B | `PaperCapture(2).acroplugin/idrszlib15.c` | important | no |
| 24 | B | `imports/support_c_from_pdf_app_build/DataMatrix.c` | optional | no |
| 25 | B | `imports/support_c_from_pdf_app_build/QRCode.c` | optional | no |
| 26 | B | `imports/support_c_from_pdf_app_build/AdobePDF417.c` | optional | no |
| 27 | B | `idrsdmtx15.c` | optional | no |
| 28 | B | `PaperCapture(2).acroplugin/idrsdmtxbarcodewrapper15.c` | optional | no |
| 29 | B | `PaperCapture(2).acroplugin/ibcode.c` | optional | no |
| 30 | B | `PaperCapture(1).acroplugin/idrsbarcodewrapper15.framework/Versions/A/idrsbarcodewrapper15.c` | optional | no |
| 31 | B | `PaperCapture(4).acroplugin/idrsbarcodeextwrapper15.c` | optional | no |
| 32 | B | `PaperCapture(3).acroplugin/idrsbarcodeext15.c` | optional | no |
| 33 | C | `SaveAsRTF(4).acroplugin/PDFLIB.dylib.c` | optional | no |
| 34 | C | `SaveAsRTF(2).acroplugin/PdfFlt.flt.c` | optional | no |
| 35 | C | `SaveAsRTF(4).acroplugin/SCPdfBridge.c` | optional | no |
| 36 | C | `SaveAsRTF(1).acroplugin/securepdfsdk.dylib.c` | optional | no |
| 37 | C | `SaveAsRTF(3).acroplugin/SolidConverterSDK_A.c` | optional | no |
| 38 | C | `SaveAsRTF(4).acroplugin/SolidLanguage.dylib.c` | optional | no |
| 39 | D | `format6.c` | not_needed_now | no |
| 40 | D | `HtmlFlt.flt.c` | not_needed_now | no |
| 41 | D | `TouchUp.c` | not_needed_now | no |
| 42 | D | `Acrobat.c` | not_needed_now | no |

## Tier Meaning

- `A`: Core rebuild files (do first)
- `B`: Strong support files (do after A)
- `C`: Integration/bridge files (later)
- `D`: Out-of-scope for OCR-core-only target