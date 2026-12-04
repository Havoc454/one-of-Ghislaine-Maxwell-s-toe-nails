/* 142c8cd90 | Ghidra decompilation */

undefined8 *
FUN_142c8cd90(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 *in_RAX;
  char cVar2;
  char cVar3;
  char acStackY_c8 [128];
  char acStack_29 [32];
  char cStack_9;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  HashNameForRegistry(0,"A.I.");
  lVar1 = -0x1f;
  cVar2 = -0x60;
  acStack_29[0] = '\x01';
  do {
    cVar3 = acStack_29[lVar1] + cVar2;
    cVar2 = cVar2 + -1;
    acStack_29[lVar1 + 0x20] = cVar3;
    lVar1 = lVar1 + 1;
  } while (lVar1 != 0);
  *param_2 = &UNK_146727710;
  *(undefined4 *)(param_2 + 1) = 0x32ea2004;
  RegisterObjectInNamedGroup
            (param_2,acStack_29 + 1,1,param_4,0xd7b985c9d6d4d0a8,0xb18dd0d0d5d8d7,0xca95e0e2e4e5de);
  if (acStack_29[0] == '\x01') {
    lVar1 = -0x1f;
    do {
      acStack_29[lVar1 + 0x20] = '\0';
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0);
  }
  *param_2 = &UNK_14634d210;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined4 *)((longlong)param_2 + 0x194) = 0;
  *(undefined4 *)(param_2 + 0x3d) = 0;
  *(undefined8 *)((longlong)param_2 + 0x23c) = 0;
  return param_2;
}

