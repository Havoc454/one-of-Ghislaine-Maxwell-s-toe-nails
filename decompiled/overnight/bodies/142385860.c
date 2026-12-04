/* 142385860 | Ghidra decompilation */

void FUN_142385860(undefined8 param_1,undefined8 *param_2)

{
  undefined1 auVar1 [32];
  
  if (param_2 != (undefined8 *)0x0) {
    auVar1 = ZEXT1232(ZEXT812(0)) << 0x20;
    *(undefined1 (*) [32])((longlong)param_2 + 0x39) = auVar1;
    *(undefined1 (*) [32])(param_2 + 6) = auVar1;
    *(undefined1 (*) [32])(param_2 + 2) = ZEXT1232(ZEXT812(0)) << 0x20;
    *(undefined2 *)(param_2 + 0xf) = 0;
    *(undefined1 (*) [16])(param_2 + 0xd) = ZEXT816(0);
    *param_2 = &UNK_1461ccce0;
    param_2[1] = &UNK_1461ccd40;
    param_2[0xc] = &UNK_1461ccd70;
    param_2[0x11] = 0;
  }
  return;
}

