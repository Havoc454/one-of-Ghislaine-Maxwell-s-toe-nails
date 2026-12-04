/* 143b54960 | Ghidra decompilation */

void FUN_143b54960(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  longlong lVar3;
  undefined4 *puVar4;
  longlong lVar5;
  
  puVar4 = *(undefined4 **)(param_2 + 2);
  if ((ulonglong)(uint)param_2[1] != 0) {
    puVar1 = puVar4 + (ulonglong)(uint)param_2[1] * 6;
    do {
      lVar3 = *(longlong *)(puVar4 + 2);
      uVar2 = puVar4[1];
      if ((ulonglong)uVar2 != 0) {
        lVar5 = 0;
        do {
          *(undefined4 *)(lVar3 + 4 + lVar5) = 0;
          if (*(longlong *)(lVar3 + 8 + lVar5) != 0) {
            FreeGameMemory();
          }
          *(undefined4 *)(lVar3 + lVar5) = 0;
          *(undefined8 *)(lVar3 + 8 + lVar5) = 0;
          lVar5 = lVar5 + 0x18;
        } while ((ulonglong)uVar2 * 0x18 != lVar5);
        lVar3 = *(longlong *)(puVar4 + 2);
      }
      puVar4[1] = 0;
      if (lVar3 != 0) {
        FreeGameMemory(lVar3);
      }
      *puVar4 = 0;
      *(undefined8 *)(puVar4 + 2) = 0;
      puVar4 = puVar4 + 6;
    } while (puVar4 != puVar1);
    puVar4 = *(undefined4 **)(param_2 + 2);
  }
  param_2[1] = 0;
  if (puVar4 != (undefined4 *)0x0) {
    FreeGameMemory(puVar4);
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  return;
}

