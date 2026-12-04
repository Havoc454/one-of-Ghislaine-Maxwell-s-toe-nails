/* 143c59fc0 | Ghidra decompilation */

undefined8 * FUN_143c59fc0(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  longlong lVar2;
  char cVar3;
  char acStack_38 [35];
  undefined1 auStack_15 [13];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  cVar1 = '\x10';
  lVar2 = 0;
  builtin_strncpy(acStack_38,"7Vegig[\x179g[guwcq",0x11);
  acStack_38[0x11] = '\x01';
  do {
    cVar3 = acStack_38[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar2 + 0x12] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x11);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x605a40ce;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x12,1);
  if (acStack_38[0x11] == '\x01') {
    lVar2 = -0x11;
    do {
      auStack_15[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_146538610;
  param_2[0x20] = 0;
  *(undefined4 *)(param_2 + 0x21) = 0;
  param_2[0x24] = 0;
  *(undefined4 *)(param_2 + 0x25) = 0;
  return param_2;
}

