/* 14281ec00 | Ghidra decompilation */

undefined8 * FUN_14281ec00(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  longlong lVar2;
  char cVar3;
  char acStack_28 [25];
  undefined1 auStack_f [7];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar2 = 0;
  acStack_28[0] = -0x1a;
  acStack_28[1] = '\x03';
  acStack_28[2] = -7;
  acStack_28[3] = '\x12';
  acStack_28[4] = -1;
  acStack_28[5] = '\r';
  acStack_28[6] = -0x44;
  acStack_28[7] = -0x1a;
  cVar1 = 'j';
  acStack_28[8] = '\f';
  acStack_28[9] = '\x05';
  acStack_28[10] = '\x0f';
  acStack_28[0xb] = -0x5f;
  acStack_28[0xc] = '\x01';
  do {
    cVar3 = acStack_28[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_28[lVar2 + 0xd] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0xc);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x3ef71716;
  RegisterObjectInNamedGroup(param_2,acStack_28 + 0xd,1);
  if (acStack_28[0xc] == '\x01') {
    lVar2 = -0xc;
    do {
      auStack_f[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_1465a8200;
  *(undefined8 *)((longlong)param_2 + 0x3c) = 0xffffffffffffffff;
  param_2[0x15] = 0;
  *(undefined4 *)((longlong)param_2 + 0xe4) = 0;
  *(undefined4 *)(param_2 + 0x3f) = 0;
  *(undefined4 *)((longlong)param_2 + 0x214) = 0;
  *(undefined4 *)(param_2 + 0x45) = 0;
  *(undefined4 *)(param_2 + 0x49) = 0;
  *(undefined4 *)((longlong)param_2 + 0x26c) = 0;
  *(undefined4 *)(param_2 + 0x51) = 0;
  *(undefined4 *)((longlong)param_2 + 0x2a4) = 0;
  *(undefined4 *)(param_2 + 0x5c) = 0;
  *(undefined4 *)((longlong)param_2 + 0x2ec) = 0;
  *(undefined4 *)(param_2 + 0x5f) = 0;
  *(undefined4 *)((longlong)param_2 + 0x3a4) = 0;
  *(undefined8 *)((longlong)param_2 + 0x484) = 0;
  *(undefined4 *)(param_2 + 0x93) = 0;
  *(undefined4 *)(param_2 + 0x95) = 0;
  *(undefined4 *)(param_2 + 0x97) = 0;
  *(undefined4 *)(param_2 + 0x99) = 0;
  *(undefined4 *)(param_2 + 0x9b) = 0;
  *(undefined4 *)(param_2 + 0x9d) = 0;
  *(undefined4 *)(param_2 + 0x9f) = 0;
  *(undefined4 *)(param_2 + 0xa1) = 0;
  *(undefined4 *)(param_2 + 0xa3) = 0;
  *(undefined4 *)(param_2 + 0xa5) = 0;
  *(undefined4 *)(param_2 + 0xa7) = 0;
  *(undefined4 *)(param_2 + 0xa9) = 0;
  *(undefined4 *)(param_2 + 0xab) = 0;
  *(undefined4 *)(param_2 + 0xad) = 0;
  *(undefined4 *)(param_2 + 0xaf) = 0;
  param_2[0xb1] = 0;
  *(undefined4 *)((longlong)param_2 + 0x5f4) = 0;
  *(undefined4 *)((longlong)param_2 + 0x65c) = 0;
  *(undefined4 *)((longlong)param_2 + 0x6c4) = 0;
  *(undefined4 *)((longlong)param_2 + 0x72c) = 0;
  *(undefined4 *)((longlong)param_2 + 0x794) = 0;
  *(undefined4 *)((longlong)param_2 + 0x7fc) = 0;
  *(undefined4 *)((longlong)param_2 + 0x864) = 0;
  *(undefined4 *)((longlong)param_2 + 0x8cc) = 0;
  param_2[0x147] = 0;
  *(undefined4 *)(param_2 + 0x148) = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  *(undefined8 *)((longlong)param_2 + 0x14c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x154) = 0;
  *(undefined1 (*) [32])(param_2 + 0x57) = ZEXT432(0);
  *(undefined1 (*) [32])(param_2 + 0x6f) = ZEXT432(0);
  *(undefined1 *)(param_2 + 0x146) = 1;
  return param_2;
}

