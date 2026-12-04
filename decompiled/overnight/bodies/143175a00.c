/* 143175a00 | Ghidra decompilation */

void FUN_143175a00(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  ushort uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  
  uVar3 = *(ushort *)(param_2 + 0x48);
  if (uVar3 != 0) {
    lVar6 = 8;
    uVar4 = 0;
    do {
      puVar1 = *(undefined8 **)(*(longlong *)(param_2 + 0x40) + lVar6);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,1);
        uVar3 = *(ushort *)(param_2 + 0x48);
      }
      uVar4 = uVar4 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar4 < uVar3);
  }
  if (*(longlong *)(param_2 + 0x40) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 0x40) = 0;
  *(undefined4 *)(param_2 + 0x48) = 0;
  *(undefined1 *)(param_2 + 0x38) = 1;
  uVar3 = *(ushort *)(param_2 + 0x30);
  if (uVar3 != 0) {
    lVar6 = 8;
    uVar4 = 0;
    do {
      lVar2 = *(longlong *)(*(longlong *)(param_2 + 0x28) + lVar6);
      if (lVar2 != 0) {
        FUN_143175ba0(lVar2);
        FreeGameMemory(lVar2,0x58);
        uVar3 = *(ushort *)(param_2 + 0x30);
      }
      uVar4 = uVar4 + 1;
      lVar6 = lVar6 + 0x10;
    } while (uVar4 < uVar3);
  }
  if (*(longlong *)(param_2 + 0x28) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined1 *)(param_2 + 0x20) = 1;
  if (lRam000000014a9ecac0 == param_2) {
    lRam000000014a9ecac0 = 0;
  }
  if ((*(short *)(param_2 + 0x4a) != 0) && (*(longlong *)(param_2 + 0x40) != 0)) {
    FreeGameMemory();
    if ((*(short *)(param_2 + 0x32) != 0) && (*(longlong *)(param_2 + 0x28) != 0)) {
      FreeGameMemory();
    }
  }
  uVar4 = (ulonglong)*(uint *)(param_2 + 0x10);
  if (*(uint *)(param_2 + 0x10) != 0) {
    uVar5 = 0;
    do {
      lVar6 = *(longlong *)(*(longlong *)(param_2 + 8) + uVar5 * 8);
      if (lVar6 != 0) {
        do {
          lVar2 = *(longlong *)(lVar6 + 0x18);
          FUN_144fefc30(lVar6 + 0x10);
          FUN_144fefc30(lVar6 + 0xc);
          FreeGameMemory(lVar6,0x20);
          lVar6 = lVar2;
        } while (lVar2 != 0);
        uVar4 = (ulonglong)*(uint *)(param_2 + 0x10);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar4);
  }
  if (*(longlong *)(param_2 + 8) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  return;
}

