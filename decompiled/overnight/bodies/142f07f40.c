/* 142f07f40 | Ghidra decompilation */

void FUN_142f07f40(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 auVar1 [32];
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return;
  }
  *(undefined2 *)param_2[1] = 0;
  auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
  *param_2 = auVar1;
  *(undefined8 *)(param_2[1] + 4) = 0x100000001;
  *(undefined1 (*) [32])(param_2[1] + 0xc) = auVar1;
  *(undefined1 (*) [32])(param_2[1] + 0x1c) = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [16])param_2[3] = ZEXT816(0);
  return;
}

