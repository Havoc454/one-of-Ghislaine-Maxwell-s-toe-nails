/* 1426a1e20 | Ghidra decompilation */

undefined8 * FUN_1426a1e20(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  longlong lVar2;
  char cVar3;
  char acStack_38 [37];
  undefined1 auStack_13 [11];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  cVar1 = '\x10';
  lVar2 = 0;
  builtin_strncpy(acStack_38,"@VV\x139k[el\x19M^]kldr\x01\x01",0x13);
  do {
    cVar3 = acStack_38[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar2 + 0x13] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x12);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x79ddd44c;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x13,1);
  if (acStack_38[0x12] == '\x01') {
    lVar2 = -0x12;
    do {
      auStack_13[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_1462094d0;
  return param_2;
}

