/* 143807f40 | Ghidra decompilation */

void FUN_143807f40(undefined8 param_1,undefined4 *param_2)

{
  uint uVar1;
  longlong lVar2;
  undefined4 *puVar3;
  longlong lVar4;
  undefined4 *puVar5;
  
  puVar3 = *(undefined4 **)(param_2 + 2);
  if ((ulonglong)(uint)param_2[1] != 0) {
    puVar5 = puVar3 + (ulonglong)(uint)param_2[1] * 0xc;
    do {
      lVar2 = *(longlong *)(puVar3 + 10);
      uVar1 = puVar3[9];
      if ((ulonglong)uVar1 != 0) {
        lVar4 = 0;
        do {
          *(undefined4 *)(lVar2 + 0x1c + lVar4) = 0;
          if (*(longlong *)(lVar2 + 0x20 + lVar4) != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(lVar2 + 0x18 + lVar4) = 0;
          *(undefined8 *)(lVar2 + 0x20 + lVar4) = 0;
          *(undefined4 *)(lVar2 + 0xc + lVar4) = 0;
          if (*(longlong *)(lVar2 + 0x10 + lVar4) != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(lVar2 + 8 + lVar4) = 0;
          *(undefined8 *)(lVar2 + 0x10 + lVar4) = 0;
          lVar4 = lVar4 + 0x28;
        } while ((ulonglong)uVar1 * 0x28 != lVar4);
        lVar2 = *(longlong *)(puVar3 + 10);
      }
      puVar3[9] = 0;
      if (lVar2 != 0) {
        FreeGameMemory(lVar2);
      }
      puVar3[8] = 0;
      *(undefined8 *)(puVar3 + 10) = 0;
      puVar3[5] = 0;
      if (*(longlong *)(puVar3 + 6) != 0) {
        FreeGameMemory();
      }
      puVar3[4] = 0;
      *(undefined8 *)(puVar3 + 6) = 0;
      lVar2 = *(longlong *)(puVar3 + 2);
      uVar1 = puVar3[1];
      if ((ulonglong)uVar1 != 0) {
        lVar4 = 0;
        do {
          *(undefined4 *)(lVar2 + 0xc + lVar4) = 0;
          if (*(longlong *)(lVar2 + 0x10 + lVar4) != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(lVar2 + 8 + lVar4) = 0;
          *(undefined8 *)(lVar2 + 0x10 + lVar4) = 0;
          lVar4 = lVar4 + 0x18;
        } while ((ulonglong)uVar1 * 0x18 != lVar4);
        lVar2 = *(longlong *)(puVar3 + 2);
      }
      puVar3[1] = 0;
      if (lVar2 != 0) {
        FreeGameMemory(lVar2);
      }
      *puVar3 = 0;
      *(undefined8 *)(puVar3 + 2) = 0;
      puVar3 = puVar3 + 0xc;
    } while (puVar3 != puVar5);
    puVar3 = *(undefined4 **)(param_2 + 2);
  }
  param_2[1] = 0;
  if (puVar3 != (undefined4 *)0x0) {
    FreeGameMemory(puVar3);
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  return;
}

