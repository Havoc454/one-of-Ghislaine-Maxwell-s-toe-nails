/* 14346a870 | Ghidra decompilation */

void FUN_14346a870(longlong *param_1,int param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  if (param_1 != (longlong *)0x0) {
    lVar1 = param_1[1];
    if (param_2 != 2 && lVar1 != 0) {
      lVar2 = *param_1;
      if ((lVar2 != 0) && (*(char *)(lVar1 + 0x1e4) == '\x01')) {
        *(undefined1 *)(lVar1 + 0x1e4) = 0;
        lVar2 = FUN_144d9f7c0(*(undefined4 *)(lVar2 + 0x9c));
        if (lVar2 != 0) {
          FUN_140bd3520(lVar2 + 0x1fd0);
          FUN_140986280(lVar2 + 0x1fd0,FUN_14346a870,lVar1 + 0x208);
        }
        *(undefined1 (*) [16])(lVar1 + 0x208) = ZEXT816(0);
      }
      return;
    }
  }
  return;
}

