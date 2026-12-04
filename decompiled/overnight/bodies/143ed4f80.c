/* 143ed4f80 | Ghidra decompilation */

void FUN_143ed4f80(undefined8 param_1,undefined8 *param_2,longlong param_3)

{
  uint uVar1;
  code *pcVar2;
  longlong lVar3;
  uint *puVar4;
  undefined8 *puVar5;
  int *piVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  piVar6 = (int *)(param_3 + 0x18);
  param_2[2] = *(undefined8 *)(param_3 + 0x10);
  *param_2 = &UNK_14655e290;
  param_2[1] = &UNK_14655e2c0;
  *(undefined1 (*) [16])(param_2 + 3) = ZEXT816(0);
  puVar4 = (uint *)(param_2 + 3);
  uVar1 = *(uint *)(param_3 + 0x1c);
  uVar7 = (ulonglong)uVar1;
  if ((uVar7 != 0) && (*piVar6 == 0)) {
    if (*puVar4 < uVar1) {
      if (param_2[4] != 0) {
        FreeGameMemory();
      }
      param_2[4] = 0;
      *puVar4 = 0;
      lVar3 = AllocateGameMemoryAligned(8,uVar7 << 4);
      param_2[4] = lVar3;
      if (lVar3 == 0) {
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      *puVar4 = uVar1;
      uVar7 = (ulonglong)*(uint *)(param_3 + 0x1c);
      if (uVar7 == 0) goto code_r0x000143ed6a46;
    }
    puVar5 = *(undefined8 **)(param_3 + 0x20);
    lVar3 = param_2[4];
    puVar8 = puVar5 + uVar7 * 2;
    puVar9 = puVar5;
    do {
      if (lVar3 != 0) {
        InitObject_VTable_146529318_1431824a0(lVar3,puVar9);
      }
      puVar9 = puVar9 + 2;
      lVar3 = lVar3 + 0x10;
    } while (puVar9 != puVar8);
    do {
      (**(code **)*puVar5)(puVar5,0);
      puVar5 = puVar5 + 2;
    } while (puVar5 != puVar8);
  }
code_r0x000143ed6a46:
  *(undefined8 *)puVar4 = *(undefined8 *)piVar6;
  piVar6[0] = 0;
  piVar6[1] = 0;
  if (param_2[4] != 0) {
    FreeGameMemory();
  }
  param_2[4] = 0;
  param_2[4] = *(undefined8 *)(param_3 + 0x20);
  *(undefined8 *)(param_3 + 0x20) = 0;
  *piVar6 = 0;
  return;
}

