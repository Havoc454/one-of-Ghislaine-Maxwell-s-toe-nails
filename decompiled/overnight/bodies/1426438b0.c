/* 1426438b0 | Ghidra decompilation */

undefined8 * FUN_1426438b0(undefined8 param_1,undefined8 *param_2)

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
  cVar1 = -0x68;
  lVar2 = 0;
  acStack_38[0x10] = 'x';
  acStack_38[0x11] = '\x01';
  acStack_38[0] = -0x42;
  acStack_38[1] = -0x32;
  acStack_38[2] = -0x2e;
  acStack_38[3] = -0x2c;
  acStack_38[4] = -0x31;
  acStack_38[5] = -0x27;
  acStack_38[6] = -0x2d;
  acStack_38[7] = -0x71;
  acStack_38[8] = -0x4f;
  acStack_38[9] = -0x46;
  acStack_38[10] = -0x6e;
  acStack_38[0xb] = -0x39;
  acStack_38[0xc] = -0x2b;
  acStack_38[0xd] = -0x18;
  acStack_38[0xe] = -0x1f;
  acStack_38[0xf] = -0x16;
  do {
    cVar3 = acStack_38[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar2 + 0x12] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x11);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xbd834c48;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x12,1);
  if (acStack_38[0x11] == '\x01') {
    lVar2 = -0x11;
    do {
      auStack_15[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_1466633f0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined4 *)((longlong)param_2 + 0xa4) = 0;
  *(undefined4 *)(param_2 + 0x1f) = 0;
  *(undefined4 *)((longlong)param_2 + 0x13c) = 0;
  *(undefined4 *)(param_2 + 0x32) = 0;
  *(undefined8 *)((longlong)param_2 + 0x1d4) = 0;
  return param_2;
}

