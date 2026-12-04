/* 142e0cf90 | Ghidra decompilation */

undefined8 * FUN_142e0cf90(undefined8 param_1,undefined8 *param_2)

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
  cVar1 = -0x46;
  lVar2 = 0;
  acStack_38[0x10] = 'V';
  acStack_38[0x11] = '\x01';
  acStack_38[0] = -100;
  acStack_38[1] = -0x54;
  acStack_38[2] = -0x50;
  acStack_38[3] = -0x4e;
  acStack_38[4] = -0x53;
  acStack_38[5] = -0x49;
  acStack_38[6] = -0x4f;
  acStack_38[7] = 'm';
  acStack_38[8] = -0x71;
  acStack_38[9] = -0x68;
  acStack_38[10] = 'p';
  acStack_38[0xb] = -0x5b;
  acStack_38[0xc] = -0x4d;
  acStack_38[0xd] = -0x3a;
  acStack_38[0xe] = -0x41;
  acStack_38[0xf] = -0x38;
  do {
    cVar3 = acStack_38[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_38[lVar2 + 0x12] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x11);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0xd77ba914;
  RegisterObjectInNamedGroup(param_2,acStack_38 + 0x12,1);
  if (acStack_38[0x11] == '\x01') {
    lVar2 = -0x11;
    do {
      auStack_15[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_146384df0;
  FUN_1458ce240(param_2 + 2);
  FUN_1458ce220(param_2 + 5);
  FUN_1458ce260((longlong)param_2 + 0x34);
  FUN_1458ce2a0(param_2 + 8);
  return param_2;
}

