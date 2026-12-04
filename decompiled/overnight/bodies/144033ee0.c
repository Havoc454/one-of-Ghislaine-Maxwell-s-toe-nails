/* 144033ee0 | Ghidra decompilation */

void FUN_144033ee0(undefined8 param_1,longlong param_2)

{
  ushort uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uStack_30;
  
  uVar1 = *(ushort *)(param_2 + 0x28);
  if (uVar1 != 0) {
    lVar2 = *(longlong *)(param_2 + 0x20);
    lVar5 = 0;
    do {
      puVar3 = *(undefined8 **)(lVar2 + lVar5);
      if (puVar3 != (undefined8 *)0x0) {
        (**(code **)*puVar3)(puVar3,1);
      }
      lVar5 = lVar5 + 8;
    } while ((ulonglong)uVar1 * 8 != lVar5);
  }
  uVar1 = *(ushort *)(param_2 + 0x38);
  if (uVar1 != 0) {
    lVar2 = *(longlong *)(param_2 + 0x30);
    lVar5 = 0;
    do {
      puVar3 = *(undefined8 **)(lVar2 + lVar5);
      if (puVar3 != (undefined8 *)0x0) {
        (**(code **)*puVar3)(puVar3,1);
      }
      lVar5 = lVar5 + 8;
    } while ((ulonglong)uVar1 * 8 != lVar5);
  }
  uVar1 = *(ushort *)(param_2 + 0x4a);
  if ((ulonglong)uVar1 != 0) {
    lVar2 = *(longlong *)(param_2 + 0x40);
    lVar5 = 0;
    do {
      pcVar4 = *(code **)(lVar2 + 0x60 + lVar5);
      if (pcVar4 != (code *)0x0) {
        (*pcVar4)(lVar2 + 0xf + lVar5 & 0xfffffffffffffff0);
      }
      lVar5 = lVar5 + 0x68;
    } while ((ulonglong)uVar1 * 0x68 != lVar5);
    FUN_144fc9930(&uStack_30,0);
    if (lVar2 != 0) {
      FreeGameMemory(lVar2);
    }
    FUN_144fd9d80(uStack_30);
  }
  if (*(short *)(param_2 + 0x3a) != 0) {
    lVar2 = *(longlong *)(param_2 + 0x30);
    FUN_144fc9930(&uStack_30,0);
    if (lVar2 != 0) {
      FreeGameMemory(lVar2);
    }
    FUN_144fd9d80(uStack_30);
  }
  if (*(short *)(param_2 + 0x2a) != 0) {
    lVar2 = *(longlong *)(param_2 + 0x20);
    FUN_144fc9930(&uStack_30,0);
    if (lVar2 != 0) {
      FreeGameMemory(lVar2);
    }
    FUN_144fd9d80(uStack_30);
  }
  FUN_140107d50(param_2);
  return;
}

