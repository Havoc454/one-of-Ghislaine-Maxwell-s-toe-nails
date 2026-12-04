/* 142b78400 | Ghidra decompilation */

void FUN_142b78400(undefined8 param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  
  uVar2 = param_2[5];
  if (uVar2 != 0) {
    uVar4 = 0;
    do {
      puVar1 = *(undefined8 **)(*(longlong *)(param_2 + 6) + uVar4 * 8);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
        uVar2 = param_2[5];
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar2);
  }
  lVar5 = *(longlong *)(param_2 + 0xe);
  if ((ulonglong)(uint)param_2[0xd] != 0) {
    lVar7 = lVar5 + (ulonglong)(uint)param_2[0xd] * 0x28;
    do {
      lVar3 = *(longlong *)(lVar5 + 0x18);
      uVar2 = *(uint *)(lVar5 + 0x14);
      if ((ulonglong)uVar2 != 0) {
        lVar6 = 0;
        do {
          FUN_140164010(*(undefined8 *)(lVar3 + 0x20 + lVar6));
          lVar6 = lVar6 + 0x28;
        } while ((ulonglong)uVar2 * 0x28 != lVar6);
        lVar3 = *(longlong *)(lVar5 + 0x18);
      }
      *(undefined4 *)(lVar5 + 0x14) = 0;
      if (lVar3 != 0) {
        FreeGameMemory(lVar3);
      }
      *(undefined4 *)(lVar5 + 0x10) = 0;
      *(undefined8 *)(lVar5 + 0x18) = 0;
      lVar5 = lVar5 + 0x28;
    } while (lVar5 != lVar7);
    lVar5 = *(longlong *)(param_2 + 0xe);
  }
  param_2[0xd] = 0;
  if (lVar5 != 0) {
    FreeGameMemory(lVar5);
  }
  param_2[0xc] = 0;
  *(undefined8 *)(param_2 + 0xe) = 0;
  lVar5 = *(longlong *)(param_2 + 10);
  if ((ulonglong)(uint)param_2[9] != 0) {
    lVar7 = lVar5 + (ulonglong)(uint)param_2[9] * 0x28;
    do {
      lVar3 = *(longlong *)(lVar5 + 0x18);
      uVar2 = *(uint *)(lVar5 + 0x14);
      if ((ulonglong)uVar2 != 0) {
        lVar6 = 0;
        do {
          FUN_140164010(*(undefined8 *)(lVar3 + 0x20 + lVar6));
          lVar6 = lVar6 + 0x28;
        } while ((ulonglong)uVar2 * 0x28 != lVar6);
        lVar3 = *(longlong *)(lVar5 + 0x18);
      }
      *(undefined4 *)(lVar5 + 0x14) = 0;
      if (lVar3 != 0) {
        FreeGameMemory(lVar3);
      }
      *(undefined4 *)(lVar5 + 0x10) = 0;
      *(undefined8 *)(lVar5 + 0x18) = 0;
      lVar5 = lVar5 + 0x28;
    } while (lVar5 != lVar7);
    lVar5 = *(longlong *)(param_2 + 10);
  }
  param_2[9] = 0;
  if (lVar5 != 0) {
    FreeGameMemory(lVar5);
  }
  param_2[8] = 0;
  *(undefined8 *)(param_2 + 10) = 0;
  param_2[5] = 0;
  if (*(longlong *)(param_2 + 6) != 0) {
    FreeGameMemory();
  }
  param_2[4] = 0;
  *(undefined8 *)(param_2 + 6) = 0;
  lVar5 = *(longlong *)(param_2 + 2);
  uVar2 = param_2[1];
  if ((ulonglong)uVar2 != 0) {
    lVar7 = 0;
    do {
      FUN_140164010(*(undefined8 *)(lVar5 + 0x20 + lVar7));
      lVar7 = lVar7 + 0x28;
    } while ((ulonglong)uVar2 * 0x28 != lVar7);
    lVar5 = *(longlong *)(param_2 + 2);
  }
  param_2[1] = 0;
  if (lVar5 != 0) {
    FreeGameMemory(lVar5);
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  return;
}

