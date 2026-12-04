/* 143503980 | Ghidra decompilation */

undefined8 * FUN_143503980(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  longlong lVar2;
  char cVar3;
  char acStack_38 [43];
  undefined1 auStack_d [5];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar2 = 0;
  builtin_strncpy(acStack_38,"@VV\x13HVh^]m\x1a@r^jtauqu\x04\x01",0x16);
  cVar1 = '\x10';
  do {
    cVar3 = acStack_38[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar2 + 0x16] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x15);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x2c3db397;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x16,1);
  if (acStack_38[0x15] == '\x01') {
    lVar2 = -0x15;
    do {
      auStack_d[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_146418ce0;
  return param_2;
}

