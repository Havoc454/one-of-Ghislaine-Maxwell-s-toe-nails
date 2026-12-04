/* 142643e60 | Ghidra decompilation */

undefined8 *
FUN_142643e60(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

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
  cVar2 = 'r';
  lVar1 = -0xf;
  acStack_19[0] = '\x01';
  do {
    cVar3 = acStack_19[lVar1] + cVar2;
    cVar2 = cVar2 + -1;
    acStack_19[lVar1 + 0x10] = cVar3;
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x27b0e9ae;
  RegisterObjectInNamedGroup(param_2,acStack_19 + 1,1,param_4,0xfd05f3fff5f2e1,0x9c0e050cf9ebb6);
  if (acStack_19[0] == '\x01') {
    lVar1 = -0xf;
    do {
      acStack_19[lVar1 + 0x10] = '\0';
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_1463fc2e0;
  *(undefined4 *)((longlong)param_2 + 0x4c) = 0;
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined4 *)((longlong)param_2 + 0xcc) = 0;
  return param_2;
}

