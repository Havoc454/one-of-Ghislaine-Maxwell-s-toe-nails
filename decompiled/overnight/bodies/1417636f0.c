/* 1417636f0 | Ghidra decompilation */

longlong FUN_1417636f0(longlong *param_1,longlong *param_2,undefined8 param_3,char param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  
  plVar3 = param_1;
  if (param_4 == '\0') {
    if (*param_2 == 0) {
      return 0;
    }
    plVar3 = (longlong *)(*param_2 + 8);
  }
  plVar3 = (longlong *)*plVar3;
  *param_2 = (longlong)plVar3;
  if (plVar3 == (longlong *)0x0) {
    return 0;
  }
  do {
    lVar1 = *plVar3;
    if ((lVar1 != 0) && (lVar2 = *(longlong *)(lVar1 + 0x60), lVar2 != 0)) {
      if ((*(byte *)(param_1 + 3) & 0x10) == 0) {
        return lVar2;
      }
      if (*(int *)(lVar1 + 0x78) != 0) {
        return lVar2;
      }
    }
    plVar3 = (longlong *)plVar3[1];
    *param_2 = (longlong)plVar3;
    if (plVar3 == (longlong *)0x0) {
      return 0;
    }
  } while( true );
}

