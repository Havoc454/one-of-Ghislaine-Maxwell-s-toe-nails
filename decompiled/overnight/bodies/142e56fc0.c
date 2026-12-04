/* 142e56fc0 | Ghidra decompilation */

void FUN_142e56fc0(undefined8 param_1,longlong *param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = *param_2;
  if (lVar2 != 0) {
    *(undefined4 *)(lVar2 + 0x24) = 0;
    if (*(longlong *)(lVar2 + 0x28) != 0) {
      FreeGameMemory();
    }
    *(undefined4 *)(lVar2 + 0x20) = 0;
    *(undefined8 *)(lVar2 + 0x28) = 0;
    *(undefined4 *)(lVar2 + 4) = 0;
    if (*(longlong *)(lVar2 + 8) != 0) {
      FreeGameMemory();
    }
    FreeGameMemory(lVar2,0x40);
  }
  lVar2 = param_2[3];
  if (lVar2 != 0) {
    FUN_140164010(*(undefined8 *)(lVar2 + 0x10));
    FreeGameMemory(lVar2,0x20);
  }
  lVar2 = param_2[2];
  uVar1 = *(uint *)((longlong)param_2 + 0xc);
  if ((ulonglong)uVar1 != 0) {
    lVar3 = 0;
    do {
      *(undefined4 *)(lVar2 + 0xc + lVar3) = 0;
      if (*(longlong *)(lVar2 + 0x10 + lVar3) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar2 + 8 + lVar3) = 0;
      *(undefined8 *)(lVar2 + 0x10 + lVar3) = 0;
      lVar3 = lVar3 + 0x18;
    } while ((ulonglong)uVar1 * 0x18 != lVar3);
    lVar2 = param_2[2];
  }
  *(undefined4 *)((longlong)param_2 + 0xc) = 0;
  if (lVar2 != 0) {
    FreeGameMemory(lVar2);
  }
  *(undefined4 *)(param_2 + 1) = 0;
  param_2[2] = 0;
  return;
}

