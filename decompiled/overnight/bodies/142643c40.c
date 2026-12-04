/* 142643c40 | Ghidra decompilation */

undefined8 * FUN_142643c40(undefined8 param_1,undefined8 *param_2)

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
  acStack_28[0] = -0x18;
  acStack_28[1] = -5;
  acStack_28[2] = '\t';
  acStack_28[3] = '\x0e';
  acStack_28[4] = '\x02';
  acStack_28[5] = -3;
  acStack_28[6] = '\0';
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
  *(undefined4 *)(param_2 + 1) = 0xf13d9a1c;
  RegisterObjectInNamedGroup(param_2,acStack_28 + 0xf,1);
  if (acStack_28[0xe] == '\x01') {
    lVar2 = -0xe;
    do {
      auStack_b[lVar2] = 0;
      lVar2 = lVar2 + 1;
    } while (lVar2 != 0);
  }
  *param_2 = &UNK_14666fd30;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  return param_2;
}

