/* ########################################################################

   PICSimLab - Programmable IC Simulator Laboratory (zh_CN localization)

   ########################################################################

   Original Copyright (c) : 2010-2026  Luis Claudio Gambôa Lopes <lcgamboa@yahoo.com>
   zh_CN Localization Fork : https://github.com/mrdwy/picsimlab

   Licensed under the GNU General Public License version 2 (GPL-2.0).
   ######################################################################## */

#ifndef PICSimLab_I18N_ZH_H
#define PICSimLab_I18N_ZH_H

#include <lxrad.h>
#include <string>

namespace zh {

// Convert a UTF-8 C string literal to lxString (safe on CP936/Chinese Windows).
lxString Tr(const char* utf8);

// Convert a canonical English spare-part name to bilingual "中文名 (Original Name)".
lxString PartMenuLabel(const std::string& canonical_name);

// Translate a PCWProp property label (or pin description) while preserving signal names.
lxString PropLabel(const std::string& label);

// Translate status bar prefixes/states emitted by backends and windows.
lxString StatusText(const std::string& msg);

// Translate queued errors for display, retaining file names, IDs and version numbers.
lxString ErrorText(const std::string& msg);

// Translate dialog captions, prompts and file filters without changing their values.
lxString TranslateDialogText(const std::string& text);

// Translate dynamic board control labels/buttons added via UpdateGUI().
lxString BoardCtrlText(const std::string& text);

// Translate titles, labels, buttons, and checkboxes of XML-loaded (.lxrad) windows
// without altering internal control names or CCombo parsed items.
void TranslateLoadedWindow(CPWindow* win);

}  // namespace zh

#endif  // PICSimLab_I18N_ZH_H
