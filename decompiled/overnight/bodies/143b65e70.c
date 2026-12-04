/* 143b65e70 | Ghidra decompilation */

undefined8 * FUN_143b65e70(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  longlong lVar2;
  char cVar3;
  char acStack_48 [57];
  undefined1 auStack_f [7];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  cVar1 = '\x10';
  lVar2 = 0;
  builtin_strncpy(acStack_48 + 0x10,"wo\"Wysgitn}\v\x01",0xd);
  builtin_strncpy(acStack_48,"1^T\\Ycj\x17:bl_\x1cPn`",0x10);
  do {
    cVar3 = acStack_48[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_48[lVar2 + 0x1d] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x1c);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x51a944e4;
  RegisterObjectInNamedGroup(param_2,acStack_48 + 0x1d,4);
  if (acStack_48[0x1c] == '\x01') {
    lVar2 = -0x1c;
    do {
      auStack_f[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_14652b850;
  return param_2;
}

