/* 1428dee10 | Ghidra decompilation */

void FUN_1428dee10(undefined8 param_1,undefined1 *param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = 0;
    lVar2 = 0;
    uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x41200000),0));
    *(undefined8 *)(param_2 + 4) = uVar1;
    *(undefined4 *)(param_2 + 0xc) = 0;
    do {
      *(undefined4 *)(param_2 + lVar2 + 0x10) = 0xffffffff;
      *(undefined8 *)(param_2 + lVar2 + 0x14) = 0x3f8000003f800000;
      *(undefined8 *)((longlong)(param_2 + lVar2 + 0x14) + 8) = 0;
      *(undefined4 *)(param_2 + lVar2 + 0x24) = 0;
      lVar2 = lVar2 + 0x18;
    } while (lVar2 != 0x48);
  }
  return;
}

