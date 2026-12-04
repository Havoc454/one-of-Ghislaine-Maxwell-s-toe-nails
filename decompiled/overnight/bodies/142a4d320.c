/* 142a4d320 | Ghidra decompilation */

void FUN_142a4d320(undefined8 param_1,longlong param_2)

{
  ushort uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uStack_40;
  
  if ((*(short *)(param_2 + 0x252) != 0) && (*(longlong *)(param_2 + 0x248) != 0)) {
    FreeGameMemory();
  }
  FUN_140c99be0(param_2 + 0x230);
  if (*(longlong *)(param_2 + 0x238) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 0x238) = 0;
  FUN_141b3fe60(param_2 + 0x220);
  if (*(longlong *)(param_2 + 0x228) != 0) {
    FreeGameMemory();
  }
  *(undefined8 *)(param_2 + 0x228) = 0;
  if ((*(short *)(param_2 + 0x1e2) != 0) && (*(longlong *)(param_2 + 0x1d8) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x1ca) != 0) && (*(longlong *)(param_2 + 0x1c0) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x132) != 0) && (*(longlong *)(param_2 + 0x128) != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2 + 0x122) != 0) && (*(longlong *)(param_2 + 0x118) != 0)) {
    FreeGameMemory();
  }
  uVar1 = *(ushort *)(param_2 + 0x10a);
  if ((ulonglong)uVar1 != 0) {
    lVar2 = *(longlong *)(param_2 + 0x100);
    lVar4 = 0;
    do {
      lVar3 = *(longlong *)(lVar2 + 0x10 + lVar4);
      *(undefined4 *)(lVar2 + 0xc + lVar4) = 0;
      FUN_144fc9930(&uStack_40,0);
      if (lVar3 != 0) {
        FreeGameMemory(lVar3);
      }
      FUN_144fd9d80(uStack_40);
      *(undefined8 *)(lVar2 + 0x10 + lVar4) = 0;
      *(undefined4 *)(lVar2 + 8 + lVar4) = 0;
      FUN_144fc9930(&uStack_40,0);
      FUN_144fd9d80(uStack_40);
      *(undefined8 *)(lVar2 + 0x10 + lVar4) = 0;
      lVar4 = lVar4 + 0x38;
    } while ((ulonglong)uVar1 * 0x38 != lVar4);
    if (lVar2 != 0) {
      FreeGameMemory(lVar2);
    }
  }
  if ((*(short *)(param_2 + 0xf2) != 0) && (*(longlong *)(param_2 + 0xe8) != 0)) {
    FreeGameMemory();
  }
  uVar1 = *(ushort *)(param_2 + 0xda);
  if (uVar1 != 0) {
    lVar2 = *(longlong *)(param_2 + 0xd0);
    lVar4 = 8;
    do {
      FUN_142a4cf30(lVar2 + lVar4);
      lVar3 = (ulonglong)uVar1 * -0x28 + 0x28 + lVar4;
      lVar4 = lVar4 + 0x28;
    } while (lVar3 != 8);
    if (lVar2 != 0) {
      FreeGameMemory(lVar2);
    }
  }
  uVar1 = *(ushort *)(param_2 + 0xc2);
  if (uVar1 != 0) {
    lVar2 = *(longlong *)(param_2 + 0xb8);
    lVar4 = 0;
    do {
      FUN_140164010(*(undefined8 *)(lVar2 + 0x10 + lVar4));
      lVar4 = lVar4 + 0x18;
    } while ((ulonglong)uVar1 * 0x18 != lVar4);
    if (lVar2 != 0) {
      FreeGameMemory(lVar2);
    }
  }
  FUN_142a4d010(param_2);
  return;
}

