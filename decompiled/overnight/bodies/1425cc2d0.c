/* 1425cc2d0 | Ghidra decompilation */

void FUN_1425cc2d0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  
  FUN_144fefc30(param_2 + 0xdc);
  FUN_144fefc30(param_2 + 0xd8);
  FUN_140136fc0(param_2 + 0xb0);
  lVar3 = *(longlong *)(param_2 + 0xa8);
  uVar2 = *(uint *)(param_2 + 0xa4);
  if ((ulonglong)uVar2 != 0) {
    lVar4 = 0;
    do {
      FUN_144fefc30(lVar3 + 0x134 + lVar4);
      FUN_145440e10(lVar3 + 0x130 + lVar4);
      FUN_145440e10(lVar3 + 300 + lVar4);
      FUN_145440e10(lVar3 + 0x128 + lVar4);
      FUN_145440e10(lVar3 + 0x124 + lVar4);
      lVar1 = lVar3 + 0x120 + lVar4;
      FUN_145440e10(lVar1);
      *(undefined4 *)(lVar1 + -0xc) = 0;
      if (*(longlong *)(lVar1 + -8) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar3 + 0x110 + lVar4) = 0;
      *(undefined8 *)(lVar3 + 0x118 + lVar4) = 0;
      lVar4 = lVar4 + 0x140;
    } while ((ulonglong)uVar2 * 0x140 != lVar4);
    lVar3 = *(longlong *)(param_2 + 0xa8);
  }
  *(undefined4 *)(param_2 + 0xa4) = 0;
  if (lVar3 != 0) {
    FreeGameMemory(lVar3);
  }
  *(undefined4 *)(param_2 + 0xa0) = 0;
  *(undefined8 *)(param_2 + 0xa8) = 0;
  return;
}

