/* 1433f6040 | Ghidra decompilation */

undefined8 * FUN_1433f6040(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  longlong lVar2;
  char cVar3;
  char acStack_20 [23];
  char cStack_9;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar2 = 0;
  acStack_20[0] = -0x57;
  acStack_20[1] = -0x54;
  acStack_20[2] = -0x7e;
  acStack_20[3] = -0x4a;
  acStack_20[4] = -0x2d;
  acStack_20[5] = -0x2f;
  acStack_20[6] = -0x24;
  cVar1 = -0x60;
  acStack_20[7] = -0x34;
  acStack_20[8] = -0x26;
  acStack_20[9] = -0x24;
  acStack_20[10] = 'j';
  acStack_20[0xb] = '\x01';
  do {
    cVar3 = acStack_20[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_20[lVar2 + 0xc] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0xb);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x40cd8e90;
  RegisterObjectInNamedGroup(param_2,acStack_20 + 0xc,1);
  if (acStack_20[0xb] == '\x01') {
    lVar2 = -0xb;
    do {
      acStack_20[lVar2 + 0x17] = '\0';
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_146723280;
  return param_2;
}

