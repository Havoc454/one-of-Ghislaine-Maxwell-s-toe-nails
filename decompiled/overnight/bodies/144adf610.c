/* 144adf610 | Ghidra decompilation */

undefined8 * FUN_144adf610(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  char cVar2;
  longlong lVar3;
  char acStack_20 [13];
  undefined1 auStack_13 [3];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar3 = 0;
  HashNameForRegistry(0,"Game Logic");
  cVar1 = '\x10';
  acStack_20[4] = 'V';
  acStack_20[5] = -0xb;
  acStack_20[0] = '1';
  acStack_20[1] = ':';
  acStack_20[2] = '<';
  acStack_20[3] = 'b';
  acStack_20[6] = '\x01';
  do {
    cVar2 = acStack_20[lVar3] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_20[lVar3 + 7] = cVar2;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 6);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xda87fec6;
  RegisterObjectInNamedGroup(param_2,acStack_20 + 7,1);
  if (acStack_20[6] == '\x01') {
    lVar3 = -6;
    do {
      auStack_13[lVar3] = 0;
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0);
  }
  *param_2 = &UNK_1466d2a20;
  return param_2;
}

