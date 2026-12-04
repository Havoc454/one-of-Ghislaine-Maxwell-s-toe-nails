/* 1426447d0 | Ghidra decompilation */

undefined8 *
FUN_1426447d0(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 *in_RAX;
  char cVar2;
  char cVar3;
  char acStackY_a8 [128];
  char acStack_19 [16];
  char cStack_9;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  cVar2 = '\x10';
  lVar1 = -0xf;
  acStack_19[0] = '\x01';
  do {
    cVar3 = acStack_19[lVar1] + cVar2;
    cVar2 = cVar2 + -1;
    acStack_19[lVar1 + 0x10] = cVar3;
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x974d2537;
  RegisterObjectInNamedGroup(param_2,acStack_19 + 1,1,param_4,0x69636363655642,0xfe70676e5b4d18);
  if (acStack_19[0] == '\x01') {
    lVar1 = -0xf;
    do {
      acStack_19[lVar1 + 0x10] = '\0';
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_1464770a0;
  param_2[2] = 0;
  param_2[3] = 0;
  return param_2;
}

