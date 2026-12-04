/* 1426472d0 | Ghidra decompilation */

undefined8 * FUN_1426472d0(undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 *in_RAX;
  longlong lVar2;
  char cVar3;
  char acStack_28 [29];
  undefined1 auStack_b [3];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  lVar2 = 0;
  acStack_28[8] = -0xf;
  acStack_28[9] = -1;
  acStack_28[10] = '\x12';
  acStack_28[0xb] = '\v';
  acStack_28[0xc] = '\x14';
  acStack_28[0xd] = -0x5e;
  acStack_28[0] = -0x27;
  acStack_28[1] = -5;
  acStack_28[2] = -3;
  acStack_28[3] = -7;
  acStack_28[4] = '\x0e';
  acStack_28[5] = '\x06';
  acStack_28[6] = '\x0f';
  acStack_28[7] = -0x44;
  cVar1 = 'k';
  acStack_28[0xe] = '\x01';
  do {
    cVar3 = acStack_28[lVar2] + cVar1;
    cVar1 = cVar1 + -1;
    acStack_28[lVar2 + 0xf] = cVar3;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0xe);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x1122edd9;
  RegisterObjectInNamedGroup(param_2);
  if (acStack_28[0xe] == '\x01') {
    lVar2 = -0xe;
    do {
      auStack_b[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_146517ef0;
  *(undefined8 *)((longlong)param_2 + 0x94) = 0;
  *(undefined4 *)((longlong)param_2 + 0x9c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x124) = 0;
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x47),(char *)0x0,0);
  InitializeGameStringFromBytes((GameString16 *)(param_2 + 0x49),(char *)0x0,0);
  return param_2;
}

