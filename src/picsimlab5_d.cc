#include "i18n_zh.h"

CPWindow5::CPWindow5(void) {
    // lxrad automatic generated block start, don't edit below!
    SetFOwner(this);
    SetClass(lxT("CPWindow"));
    SetName(lxT("window5"));
    SetTag(0);
    SetX(264);
    SetY(133);
    SetWidth(950);
    SetHeight(506);
    SetHint(lxT(""));
    SetEnable(1);
    SetVisible(0);
    SetColor(lxT("#000001"));
    SetPopupMenu(NULL);
    SetTitle(zh::Tr("PICSimLab - 外设元件 (Spare parts)"));
    SetOverrideRedirect(0);
    EvOnCreate = EVONCREATE & CPWindow5::_EvOnCreate;
    EvOnShow = EVONSHOW & CPWindow5::_EvOnShow;
    EvOnHide = EVONHIDE & CPWindow5::_EvOnHide;
    // menu1
    menu1.SetFOwner(this);
    menu1.SetClass(lxT("CMenu"));
    menu1.SetName(lxT("menu1"));
    menu1.SetTag(0);
    menu1.SetMenuItems(zh::Tr("文件,编辑,输入元件,输出元件,其他元件,虚拟仪表,帮助,"));
    CreateChild(&menu1);
    // draw1
    draw1.SetFOwner(this);
    draw1.SetClass(lxT("CDraw"));
    draw1.SetName(lxT("draw1"));
    draw1.SetTag(0);
    draw1.SetX(5);
    draw1.SetY(5);
    draw1.SetWidth(827);
    draw1.SetHeight(356);
    draw1.SetHint(zh::Tr("右键单击元件可打开菜单，拖动空白区域可平移画布"));
    draw1.SetEnable(1);
    draw1.SetVisible(1);
    draw1.SetColor(lxT("#000001"));
    draw1.SetPopupMenu(NULL);
    draw1.EvMouseMove = EVMOUSEMOVE & CPWindow5::draw1_EvMouseMove;
    draw1.EvMouseButtonPress = EVMOUSEBUTTONPRESS & CPWindow5::draw1_EvMouseButtonPress;
    draw1.EvMouseButtonRelease = EVMOUSEBUTTONRELEASE & CPWindow5::draw1_EvMouseButtonRelease;
    draw1.EvKeyboardPress = EVKEYBOARDPRESS & CPWindow5::draw1_EvKeyboardPress;
    draw1.EvKeyboardRelease = EVKEYBOARDRELEASE & CPWindow5::draw1_EvKeyboardRelease;
    draw1.EvMouseWheel = EVMOUSEWHEEL & CPWindow5::draw1_EvMouseWheel;
    draw1.SetTransparent(0);
    draw1.SetImgFileName(lxT(""));
    CreateChild(&draw1);
    // menu1_File
    menu1_File.SetFOwner(this);
    menu1_File.SetClass(lxT("CPMenu"));
    menu1_File.SetName(lxT("menu1_File"));
    menu1_File.SetTag(0);
    menu1_File.SetText(zh::Tr("文件"));
    menu1_File.SetMenuItems(zh::Tr("新建配置,保存配置,加载配置,保存引脚别名,加载引脚别名,"));
    menu1.CreateChild(&menu1_File);
    // menu1_Edit
    menu1_Edit.SetFOwner(this);
    menu1_Edit.SetClass(lxT("CPMenu"));
    menu1_Edit.SetName(lxT("menu1_Edit"));
    menu1_Edit.SetTag(0);
    menu1_Edit.SetText(zh::Tr("编辑"));
    menu1_Edit.SetMenuItems(
        zh::Tr("清除引脚别名,切换引脚别名,编辑引脚别名,重新加载引脚别名,放大,缩小,修改背景色,"));
    menu1.CreateChild(&menu1_Edit);
    // menu1_Inputs
    menu1_Inputs.SetFOwner(this);
    menu1_Inputs.SetClass(lxT("CPMenu"));
    menu1_Inputs.SetName(lxT("menu1_Inputs"));
    menu1_Inputs.SetTag(0);
    menu1_Inputs.SetText(zh::Tr("输入元件"));
    menu1_Inputs.SetMenuItems(lxT(""));
    menu1.CreateChild(&menu1_Inputs);
    // menu1_Outputs
    menu1_Outputs.SetFOwner(this);
    menu1_Outputs.SetClass(lxT("CPMenu"));
    menu1_Outputs.SetName(lxT("menu1_Outputs"));
    menu1_Outputs.SetTag(0);
    menu1_Outputs.SetText(zh::Tr("输出元件"));
    menu1_Outputs.SetMenuItems(lxT(""));
    menu1.CreateChild(&menu1_Outputs);
    // menu1_Others
    menu1_Others.SetFOwner(this);
    menu1_Others.SetClass(lxT("CPMenu"));
    menu1_Others.SetName(lxT("menu1_Others"));
    menu1_Others.SetTag(0);
    menu1_Others.SetText(zh::Tr("其他元件"));
    menu1_Others.SetMenuItems(lxT(""));
    menu1.CreateChild(&menu1_Others);
    // menu1_Virtual
    menu1_Virtual.SetFOwner(this);
    menu1_Virtual.SetClass(lxT("CPMenu"));
    menu1_Virtual.SetName(lxT("menu1_Virtual"));
    menu1_Virtual.SetTag(0);
    menu1_Virtual.SetText(zh::Tr("虚拟仪表"));
    menu1_Virtual.SetMenuItems(lxT(""));
    menu1.CreateChild(&menu1_Virtual);
    // pmenu2
    pmenu2.SetFOwner(this);
    pmenu2.SetClass(lxT("CPMenu"));
    pmenu2.SetName(lxT("pmenu2"));
    pmenu2.SetTag(0);
    pmenu2.SetText(lxT(""));
    pmenu2.SetMenuItems(zh::Tr("属性设置,移动,旋转,删除,帮助,关于,"));
    CreateChild(&pmenu2);
    // pmenu2_Properties
    pmenu2_Properties.SetFOwner(this);
    pmenu2_Properties.SetClass(lxT("CItemMenu"));
    pmenu2_Properties.SetName(lxT("pmenu2_Properties"));
    pmenu2_Properties.SetTag(0);
    pmenu2_Properties.SetText(zh::Tr("属性设置"));
    pmenu2_Properties.SetSubMenu(NULL);
    pmenu2_Properties.EvMenuActive = EVMENUACTIVE & CPWindow5::pmenu2_Properties_EvMenuActive;
    pmenu2.CreateChild(&pmenu2_Properties);
    // timer1
    timer1.SetFOwner(this);
    timer1.SetClass(lxT("CTimer"));
    timer1.SetName(lxT("timer1"));
    timer1.SetTag(0);
    timer1.SetTime(BASETIMER);
    timer1.SetRunState(0);
    timer1.EvOnTime = EVONTIME & CPWindow5::timer1_EvOnTime;
    CreateChild(&timer1);
    // menu1_File_Newconfiguration
    menu1_File_Newconfiguration.SetFOwner(this);
    menu1_File_Newconfiguration.SetClass(lxT("CItemMenu"));
    menu1_File_Newconfiguration.SetName(lxT("menu1_File_Newconfiguration"));
    menu1_File_Newconfiguration.SetTag(0);
    menu1_File_Newconfiguration.SetText(zh::Tr("新建配置"));
    menu1_File_Newconfiguration.SetSubMenu(NULL);
    menu1_File_Newconfiguration.EvMenuActive = EVMENUACTIVE & CPWindow5::menu1_File_Newconfiguration_EvMenuActive;
    menu1_File.CreateChild(&menu1_File_Newconfiguration);
    // menu1_File_Saveconfiguration
    menu1_File_Saveconfiguration.SetFOwner(this);
    menu1_File_Saveconfiguration.SetClass(lxT("CItemMenu"));
    menu1_File_Saveconfiguration.SetName(lxT("menu1_File_Saveconfiguration"));
    menu1_File_Saveconfiguration.SetTag(0);
    menu1_File_Saveconfiguration.SetText(zh::Tr("保存配置"));
    menu1_File_Saveconfiguration.SetSubMenu(NULL);
    menu1_File_Saveconfiguration.EvMenuActive = EVMENUACTIVE & CPWindow5::menu1_File_Saveconfiguration_EvMenuActive;
    menu1_File.CreateChild(&menu1_File_Saveconfiguration);
    // menu1_File_Loadconfiguration
    menu1_File_Loadconfiguration.SetFOwner(this);
    menu1_File_Loadconfiguration.SetClass(lxT("CItemMenu"));
    menu1_File_Loadconfiguration.SetName(lxT("menu1_File_Loadconfiguration"));
    menu1_File_Loadconfiguration.SetTag(0);
    menu1_File_Loadconfiguration.SetText(zh::Tr("加载配置"));
    menu1_File_Loadconfiguration.SetSubMenu(NULL);
    menu1_File_Loadconfiguration.EvMenuActive = EVMENUACTIVE & CPWindow5::menu1_File_Loadconfiguration_EvMenuActive;
    menu1_File.CreateChild(&menu1_File_Loadconfiguration);
    // menu1_File_Savepinalias
    menu1_File_Savepinalias.SetFOwner(this);
    menu1_File_Savepinalias.SetClass(lxT("CItemMenu"));
    menu1_File_Savepinalias.SetName(lxT("menu1_File_Savepinalias"));
    menu1_File_Savepinalias.SetTag(0);
    menu1_File_Savepinalias.SetText(zh::Tr("保存引脚别名"));
    menu1_File_Savepinalias.SetSubMenu(NULL);
    menu1_File_Savepinalias.EvMenuActive = EVMENUACTIVE & CPWindow5::menu1_File_Savepinalias_EvMenuActive;
    menu1_File.CreateChild(&menu1_File_Savepinalias);
    // menu1_File_Loadpinalias
    menu1_File_Loadpinalias.SetFOwner(this);
    menu1_File_Loadpinalias.SetClass(lxT("CItemMenu"));
    menu1_File_Loadpinalias.SetName(lxT("menu1_File_Loadpinalias"));
    menu1_File_Loadpinalias.SetTag(0);
    menu1_File_Loadpinalias.SetText(zh::Tr("加载引脚别名"));
    menu1_File_Loadpinalias.SetSubMenu(NULL);
    menu1_File_Loadpinalias.EvMenuActive = EVMENUACTIVE & CPWindow5::menu1_File_Loadpinalias_EvMenuActive;
    menu1_File.CreateChild(&menu1_File_Loadpinalias);
    // menu1_Edit_Clearpinalias
    menu1_Edit_Clearpinalias.SetFOwner(this);
    menu1_Edit_Clearpinalias.SetClass(lxT("CItemMenu"));
    menu1_Edit_Clearpinalias.SetName(lxT("menu1_Edit_Clearpinalias"));
    menu1_Edit_Clearpinalias.SetTag(0);
    menu1_Edit_Clearpinalias.SetText(zh::Tr("清除引脚别名"));
    menu1_Edit_Clearpinalias.SetSubMenu(NULL);
    menu1_Edit_Clearpinalias.EvMenuActive = EVMENUACTIVE & CPWindow5::menu1_Edit_Clearpinalias_EvMenuActive;
    menu1_Edit.CreateChild(&menu1_Edit_Clearpinalias);
    // menu1_Edit_Togglepinalias
    menu1_Edit_Togglepinalias.SetFOwner(this);
    menu1_Edit_Togglepinalias.SetClass(lxT("CItemMenu"));
    menu1_Edit_Togglepinalias.SetName(lxT("menu1_Edit_Togglepinalias"));
    menu1_Edit_Togglepinalias.SetTag(0);
    menu1_Edit_Togglepinalias.SetText(zh::Tr("切换引脚别名"));
    menu1_Edit_Togglepinalias.SetSubMenu(NULL);
    menu1_Edit_Togglepinalias.EvMenuActive = EVMENUACTIVE & CPWindow5::menu1_Edit_Togglepinalias_EvMenuActive;
    menu1_Edit.CreateChild(&menu1_Edit_Togglepinalias);
    // menu1_Edit_Editpinalias
    menu1_Edit_Editpinalias.SetFOwner(this);
    menu1_Edit_Editpinalias.SetClass(lxT("CItemMenu"));
    menu1_Edit_Editpinalias.SetName(lxT("menu1_Edit_Editpinalias"));
    menu1_Edit_Editpinalias.SetTag(0);
    menu1_Edit_Editpinalias.SetText(zh::Tr("编辑引脚别名"));
    menu1_Edit_Editpinalias.SetSubMenu(NULL);
    menu1_Edit_Editpinalias.EvMenuActive = EVMENUACTIVE & CPWindow5::menu1_Edit_Editpinalias_EvMenuActive;
    menu1_Edit.CreateChild(&menu1_Edit_Editpinalias);
    // menu1_Edit_Reloadpinalias
    menu1_Edit_Reloadpinalias.SetFOwner(this);
    menu1_Edit_Reloadpinalias.SetClass(lxT("CItemMenu"));
    menu1_Edit_Reloadpinalias.SetName(lxT("menu1_Edit_Reloadpinalias"));
    menu1_Edit_Reloadpinalias.SetTag(0);
    menu1_Edit_Reloadpinalias.SetText(zh::Tr("重新加载引脚别名"));
    menu1_Edit_Reloadpinalias.SetSubMenu(NULL);
    menu1_Edit_Reloadpinalias.EvMenuActive = EVMENUACTIVE & CPWindow5::menu1_Edit_Reloadpinalias_EvMenuActive;
    menu1_Edit.CreateChild(&menu1_Edit_Reloadpinalias);
    // menu1_Edit_Zoomin
    menu1_Edit_Zoomin.SetFOwner(this);
    menu1_Edit_Zoomin.SetClass(lxT("CItemMenu"));
    menu1_Edit_Zoomin.SetName(lxT("menu1_Edit_Zoomin"));
    menu1_Edit_Zoomin.SetTag(0);
    menu1_Edit_Zoomin.SetText(zh::Tr("放大"));
    menu1_Edit_Zoomin.SetSubMenu(NULL);
    menu1_Edit_Zoomin.EvMenuActive = EVMENUACTIVE & CPWindow5::menu1_Edit_Zoomin_EvMenuActive;
    menu1_Edit.CreateChild(&menu1_Edit_Zoomin);
    // menu1_Edit_Zoomout
    menu1_Edit_Zoomout.SetFOwner(this);
    menu1_Edit_Zoomout.SetClass(lxT("CItemMenu"));
    menu1_Edit_Zoomout.SetName(lxT("menu1_Edit_Zoomout"));
    menu1_Edit_Zoomout.SetTag(0);
    menu1_Edit_Zoomout.SetText(zh::Tr("缩小"));
    menu1_Edit_Zoomout.SetSubMenu(NULL);
    menu1_Edit_Zoomout.EvMenuActive = EVMENUACTIVE & CPWindow5::menu1_Edit_Zoomout_EvMenuActive;
    menu1_Edit.CreateChild(&menu1_Edit_Zoomout);
    // menu1_Edit_Changebgcolor
    menu1_Edit_Changebgcolor.SetFOwner(this);
    menu1_Edit_Changebgcolor.SetClass(lxT("CItemMenu"));
    menu1_Edit_Changebgcolor.SetName(lxT("menu1_Edit_Changebgcolor"));
    menu1_Edit_Changebgcolor.SetTag(0);
    menu1_Edit_Changebgcolor.SetText(zh::Tr("修改背景色"));
    menu1_Edit_Changebgcolor.SetSubMenu(NULL);
    menu1_Edit_Changebgcolor.EvMenuActive = EVMENUACTIVE & CPWindow5::menu1_Edit_Changebgcolor_EvMenuActive;
    menu1_Edit.CreateChild(&menu1_Edit_Changebgcolor);
    // pmenu2_Move
    pmenu2_Move.SetFOwner(this);
    pmenu2_Move.SetClass(lxT("CItemMenu"));
    pmenu2_Move.SetName(lxT("pmenu2_Move"));
    pmenu2_Move.SetTag(0);
    pmenu2_Move.SetText(zh::Tr("移动"));
    pmenu2_Move.SetSubMenu(NULL);
    pmenu2_Move.EvMenuActive = EVMENUACTIVE & CPWindow5::pmenu2_Move_EvMenuActive;
    pmenu2.CreateChild(&pmenu2_Move);
    // pmenu2_Rotate
    pmenu2_Rotate.SetFOwner(this);
    pmenu2_Rotate.SetClass(lxT("CItemMenu"));
    pmenu2_Rotate.SetName(lxT("pmenu2_Rotate"));
    pmenu2_Rotate.SetTag(0);
    pmenu2_Rotate.SetText(zh::Tr("旋转"));
    pmenu2_Rotate.SetSubMenu(NULL);
    pmenu2_Rotate.EvMenuActive = EVMENUACTIVE & CPWindow5::pmenu2_Rotate_EvMenuActive;
    pmenu2.CreateChild(&pmenu2_Rotate);
    // pmenu2_Delete
    pmenu2_Delete.SetFOwner(this);
    pmenu2_Delete.SetClass(lxT("CItemMenu"));
    pmenu2_Delete.SetName(lxT("pmenu2_Delete"));
    pmenu2_Delete.SetTag(0);
    pmenu2_Delete.SetText(zh::Tr("删除"));
    pmenu2_Delete.SetSubMenu(NULL);
    pmenu2_Delete.EvMenuActive = EVMENUACTIVE & CPWindow5::pmenu2_Delete_EvMenuActive;
    pmenu2.CreateChild(&pmenu2_Delete);
    // pmenu2_Help
    pmenu2_Help.SetFOwner(this);
    pmenu2_Help.SetClass(lxT("CItemMenu"));
    pmenu2_Help.SetName(lxT("pmenu2_Help"));
    pmenu2_Help.SetTag(0);
    pmenu2_Help.SetText(zh::Tr("帮助"));
    pmenu2_Help.SetSubMenu(NULL);
    pmenu2_Help.EvMenuActive = EVMENUACTIVE & CPWindow5::pmenu2_Help_EvMenuActive;
    pmenu2.CreateChild(&pmenu2_Help);
    // pmenu2_About
    pmenu2_About.SetFOwner(this);
    pmenu2_About.SetClass(lxT("CItemMenu"));
    pmenu2_About.SetName(lxT("pmenu2_About"));
    pmenu2_About.SetTag(0);
    pmenu2_About.SetText(zh::Tr("关于"));
    pmenu2_About.SetSubMenu(NULL);
    pmenu2_About.EvMenuActive = EVMENUACTIVE & CPWindow5::pmenu2_About_EvMenuActive;
    pmenu2.CreateChild(&pmenu2_About);
    // menu1_Help
    menu1_Help.SetFOwner(this);
    menu1_Help.SetClass(lxT("CPMenu"));
    menu1_Help.SetName(lxT("menu1_Help"));
    menu1_Help.SetTag(0);
    menu1_Help.SetText(zh::Tr("帮助"));
    menu1_Help.SetMenuItems(zh::Tr("帮助目录,关于,"));
    menu1.CreateChild(&menu1_Help);
    // menu1_Help_Contents
    menu1_Help_Contents.SetFOwner(this);
    menu1_Help_Contents.SetClass(lxT("CItemMenu"));
    menu1_Help_Contents.SetName(lxT("menu1_Help_Contents"));
    menu1_Help_Contents.SetTag(0);
    menu1_Help_Contents.SetText(zh::Tr("帮助目录"));
    menu1_Help_Contents.SetSubMenu(NULL);
    menu1_Help_Contents.EvMenuActive = EVMENUACTIVE & CPWindow5::menu1_Help_Contents_EvMenuActive;
    menu1_Help.CreateChild(&menu1_Help_Contents);
    // menu1_Help_About
    menu1_Help_About.SetFOwner(this);
    menu1_Help_About.SetClass(lxT("CItemMenu"));
    menu1_Help_About.SetName(lxT("menu1_Help_About"));
    menu1_Help_About.SetTag(0);
    menu1_Help_About.SetText(zh::Tr("关于"));
    menu1_Help_About.SetSubMenu(NULL);
    menu1_Help_About.EvMenuActive = EVMENUACTIVE & CPWindow5::menu1_Help_About_EvMenuActive;
    menu1_Help.CreateChild(&menu1_Help_About);
    // filedialog1
    filedialog1.SetFOwner(this);
    filedialog1.SetClass(lxT("CFileDialog"));
    filedialog1.SetName(lxT("filedialog1"));
    filedialog1.SetTag(0);
    filedialog1.SetFileName(lxT("untitled.pcf"));
    filedialog1.SetFilter(zh::Tr("PICSimLab 外设配置 (*.pcf)|*.pcf"));
    filedialog1.SetType(129);
    filedialog1.EvOnClose = EVONCLOSE & CPWindow5::filedialog1_EvOnClose;
    CreateChild(&filedialog1);
    // statusbar1
    statusbar1.SetFOwner(this);
    statusbar1.SetClass(lxT("CStatusbar"));
    statusbar1.SetName(lxT("statusbar1"));
    statusbar1.SetTag(0);
    statusbar1.SetFields(lxT("alias,scale,offset,"));
    CreateChild(&statusbar1);
    // colordialog1
    colordialog1.SetFOwner(this);
    colordialog1.SetClass(lxT("CColorDialog"));
    colordialog1.SetName(lxT("colordialog1"));
    colordialog1.SetTag(0);
    colordialog1.SetColorName(lxT("red"));
    colordialog1.EvOnClose = EVONCLOSE & CPWindow5::colordialog1_EvOnClose;
    CreateChild(&colordialog1);
    /*#Others*/
    // lxrad automatic generated block end, don't edit above!

    PartToCreate = "";
    PartToMove = -1;
    PartSelected = -1;
    mdx = 0;
    mdy = 0;
    offsetx = 0;
    offsety = 0;
    mouse_scroll = 0;
    need_resize = 0;
    update_all = 1;

    memset(Bitmaps, 0, sizeof(Bitmaps));
    memset(Windows, 0, sizeof(Windows));

    Windows[PW_MAIN] = this;
    Windows[PW_WPROP] = new CPWindow;
    Windows[PW_WPROP]->SetCanDestroy(false);
}
