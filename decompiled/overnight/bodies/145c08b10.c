/* 145c08b10 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_145c08b10(int param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined4 *puVar8;
  longlong unaff_GS_OFFSET;
  
  lVar2 = _DAT_1476471c8;
  uVar1 = _DAT_1476471c0;
  if ((param_1 != 0x20) || (_DAT_1476471c0 <= _DAT_1476471d8)) {
    return;
  }
  uVar5 = (uint)_DAT_1476471d0;
  uVar6 = (ulonglong)uVar5;
  lVar3 = (longlong)(int)_DAT_1476471c0;
  lVar4 = AllocateGameMemoryAligned(0x10,lVar3 * 0x60);
  if (uVar5 != 0) {
    lVar7 = 0;
    do {
      if (lVar4 + lVar7 != 0) {
        *(undefined4 *)(lVar4 + lVar7) = *(undefined4 *)(lVar2 + lVar7);
        FUN_145072400(lVar4 + 0x10 + lVar7,lVar2 + 0x10 + lVar7);
        *(undefined8 *)(lVar4 + 0x50 + lVar7) = *(undefined8 *)(lVar2 + 0x50 + lVar7);
        *(undefined4 *)(lVar4 + 0x58 + lVar7) = *(undefined4 *)(lVar2 + 0x58 + lVar7);
        *(undefined4 *)(lVar4 + 0x5c + lVar7) = *(undefined4 *)(lVar2 + 0x5c + lVar7);
      }
      lVar7 = lVar7 + 0x60;
    } while (uVar6 * 0x60 != lVar7);
  }
  if (uVar5 != uVar1) {
    puVar8 = (undefined4 *)(lVar4 + uVar6 * 0x60);
    lVar7 = lVar3 * 0x60 + uVar6 * -0x60;
    lVar3 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    do {
      if (puVar8 != (undefined4 *)0x0) {
        *puVar8 = 0x1ffff;
        FUN_145071840(puVar8 + 4);
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
        if (*(longlong *)(lVar3 + 0x1448) == 0) {
          puVar8[0x17] = 0;
        }
      }
      puVar8 = puVar8 + 0x18;
      lVar7 = lVar7 + -0x60;
    } while (lVar7 != 0);
  }
  if (lVar2 != 0) {
    FreeGameMemory(lVar2);
  }
  _DAT_1476471d8 = (short)uVar1;
  _DAT_1476471c8 = lVar4;
  return;
}

