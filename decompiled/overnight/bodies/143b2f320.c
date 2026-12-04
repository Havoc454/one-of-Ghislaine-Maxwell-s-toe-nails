/* 143b2f320 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143b2f320(byte *param_1)

{
  uint *puVar1;
  byte bVar2;
  byte bVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  uint uVar7;
  undefined8 unaff_RBX;
  
  lVar4 = _DAT_14a4bbff8;
  bVar3 = *param_1;
  if (((bVar3 == 0) || (lVar5 = JumpTo_140e1f6b0_140e1f6a0(), lVar5 == 0)) ||
     ((*(byte *)(lVar5 + 0xf8) & 1) == 0)) {
    return;
  }
  lVar5 = JumpTo_140e1f6b0_140e1f6a0();
  if (((lVar5 != 0) && (bVar2 = *(byte *)(lVar5 + 0xf8), (bVar2 & 1) != 0)) && ((bVar2 & 4) == 0)) {
    if (*(int *)(lVar5 + 0xe4) == 0) {
      if ((*(int *)(lVar5 + 8) != 0) &&
         (plVar6 = (longlong *)(**(code **)(lRam000000014aad5eb0 + 0x68))(0x14aad5eb0,lVar5,0),
         plVar6 != (longlong *)0x0)) {
        (**(code **)(*plVar6 + 0xa8))(plVar6,0x31,bVar3,0,0,unaff_RBX);
      }
      FUN_141700c80(lVar5);
      uVar7 = bVar3 - 100;
      FUN_1417bbab0(lVar4 + 0x8fd8,lVar5);
      if (uVar7 < 0x80) {
        bVar3 = (byte)uVar7 & 0x1f;
        puVar1 = (uint *)(lVar4 + 0x8fc0 + (ulonglong)(uVar7 >> 5) * 4);
        *puVar1 = *puVar1 & (-2 << bVar3 | 0xfffffffeU >> 0x20 - bVar3);
      }
      return;
    }
    *(int *)(lVar5 + 0xf4) = *(int *)(lVar5 + 0xe4) + _DAT_14abbef40;
    *(undefined4 *)(lVar5 + 0xf0) = 0;
    *(byte *)(lVar5 + 0xf8) = bVar2 & 0xf9 | 4;
  }
  return;
}

