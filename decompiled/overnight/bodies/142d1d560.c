/* 142d1d560 | Ghidra decompilation */

undefined8 * FUN_142d1d560(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  char cVar2;
  longlong lVar3;
  char acStack_38 [37];
  undefined1 auStack_13 [3];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar3 = 0;
  HashNameForRegistry(0,"Game Logic");
  cVar1 = '\v';
  builtin_strncpy(acStack_38,"IWZlb]\\h\x1d?mam{vmx\x06\x01",0x13);
  do {
    cVar2 = acStack_38[lVar3] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar3 + 0x13] = cVar2;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x12);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xa203ea4b;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x13,1);
  if (acStack_38[0x12] == '\x01') {
    lVar3 = -0x12;
    do {
      auStack_13[lVar3] = 0;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0);
  }
  *param_2 = &UNK_146370940;
  return param_2;
}

