/* 142acfad0 | Ghidra decompilation */

void FUN_142acfad0(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  ushort uVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  
  uVar3 = *(ushort *)(param_2 + 0x88);
  if (uVar3 != 0) {
    uVar4 = 0;
    do {
      puVar2 = *(undefined8 **)(*(longlong *)(param_2 + 0x80) + uVar4 * 8);
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)(puVar2,1);
        uVar3 = *(ushort *)(param_2 + 0x88);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar3);
  }
  lVar5 = *(longlong *)(param_2 + 200);
  uVar1 = *(uint *)(param_2 + 0xc4);
  if ((ulonglong)uVar1 != 0) {
    lVar6 = 0;
    do {
      *(undefined4 *)(lVar5 + 0x44 + lVar6) = 0;
      if (*(longlong *)(lVar5 + 0x48 + lVar6) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar5 + 0x40 + lVar6) = 0;
      *(undefined8 *)(lVar5 + 0x48 + lVar6) = 0;
      *(undefined4 *)(lVar5 + 0x34 + lVar6) = 0;
      if (*(longlong *)(lVar5 + 0x38 + lVar6) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar5 + 0x30 + lVar6) = 0;
      *(undefined8 *)(lVar5 + 0x38 + lVar6) = 0;
      *(undefined4 *)(lVar5 + 0x24 + lVar6) = 0;
      if (*(longlong *)(lVar5 + 0x28 + lVar6) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar5 + 0x20 + lVar6) = 0;
      *(undefined8 *)(lVar5 + 0x28 + lVar6) = 0;
      lVar6 = lVar6 + 0x50;
    } while ((ulonglong)uVar1 * 0x50 != lVar6);
    lVar5 = *(longlong *)(param_2 + 200);
  }
  *(undefined4 *)(param_2 + 0xc4) = 0;
  if (lVar5 != 0) {
    FreeGameMemory(lVar5);
  }
  *(undefined4 *)(param_2 + 0xc0) = 0;
  *(undefined8 *)(param_2 + 200) = 0;
  *(undefined4 *)(param_2 + 0xb4) = 0;
  if (*(longlong *)(param_2 + 0xb8) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0xb0) = 0;
  *(undefined8 *)(param_2 + 0xb8) = 0;
  *(undefined4 *)(param_2 + 0xa4) = 0;
  if (*(longlong *)(param_2 + 0xa8) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0xa0) = 0;
  *(undefined8 *)(param_2 + 0xa8) = 0;
  *(undefined4 *)(param_2 + 0x94) = 0;
  if (*(longlong *)(param_2 + 0x98) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x90) = 0;
  *(undefined8 *)(param_2 + 0x98) = 0;
  if ((*(short *)(param_2 + 0x8a) != 0) && (*(longlong *)(param_2 + 0x80) != 0)) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x74) = 0;
  if (*(longlong *)(param_2 + 0x78) != 0) {
    FreeGameMemory();
  }
  *(undefined4 *)(param_2 + 0x70) = 0;
  *(undefined8 *)(param_2 + 0x78) = 0;
  return;
}

