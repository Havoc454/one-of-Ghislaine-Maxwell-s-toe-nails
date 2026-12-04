/* 14249f2c0 | Ghidra decompilation */

void FUN_14249f2c0(undefined8 param_1,longlong param_2)

{
  int iVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  
  puVar2 = *(undefined8 **)(param_2 + 0xb8);
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,1);
    *(undefined8 *)(param_2 + 0xb8) = 0;
  }
  iVar1 = *(int *)(param_2 + 0xc4);
  if (0 < (longlong)iVar1) {
    lVar4 = 0;
    do {
      lVar3 = *(longlong *)(*(longlong *)(param_2 + 200) + lVar4 * 8);
      if (lVar3 != 0) {
        FUN_14249f080(lVar3);
        FreeGameMemory(lVar3,0xa8);
      }
      lVar4 = lVar4 + 1;
    } while (iVar1 != lVar4);
  }
  *(undefined4 *)(param_2 + 0xc4) = 0;
  if (*(longlong *)(param_2 + 200) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 200) = 0;
  *(undefined4 *)(param_2 + 0xc0) = 0;
  *(undefined4 *)(param_2 + 0x114) = 0;
  if (*(longlong *)(param_2 + 0x118) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x110) = 0;
  *(undefined8 *)(param_2 + 0x118) = 0;
  *(undefined4 *)(param_2 + 0x104) = 0;
  if (*(longlong *)(param_2 + 0x108) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x100) = 0;
  *(undefined8 *)(param_2 + 0x108) = 0;
  *(undefined4 *)(param_2 + 0xf4) = 0;
  if (*(longlong *)(param_2 + 0xf8) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0xf0) = 0;
  *(undefined8 *)(param_2 + 0xf8) = 0;
  *(undefined4 *)(param_2 + 0xe4) = 0;
  if (*(longlong *)(param_2 + 0xe8) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0xe0) = 0;
  *(undefined8 *)(param_2 + 0xe8) = 0;
  *(undefined4 *)(param_2 + 0xd4) = 0;
  if (*(longlong *)(param_2 + 0xd8) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0xd0) = 0;
  *(undefined8 *)(param_2 + 0xd8) = 0;
  *(undefined4 *)(param_2 + 0xc4) = 0;
  if (*(longlong *)(param_2 + 200) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0xc0) = 0;
  *(undefined8 *)(param_2 + 200) = 0;
  *(undefined4 *)(param_2 + 0xa4) = 0;
  if (*(longlong *)(param_2 + 0xa8) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0xa0) = 0;
  *(undefined8 *)(param_2 + 0xa8) = 0;
  *(undefined4 *)(param_2 + 0x8c) = 0;
  if (*(longlong *)(param_2 + 0x90) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x88) = 0;
  *(undefined8 *)(param_2 + 0x90) = 0;
  *(undefined4 *)(param_2 + 100) = 0;
  if (*(longlong *)(param_2 + 0x68) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x60) = 0;
  *(undefined8 *)(param_2 + 0x68) = 0;
  *(undefined4 *)(param_2 + 0x4c) = 0;
  if (*(longlong *)(param_2 + 0x50) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x48) = 0;
  *(undefined8 *)(param_2 + 0x50) = 0;
  *(undefined4 *)(param_2 + 0x34) = 0;
  if (*(longlong *)(param_2 + 0x38) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  return;
}

