/* 14209fdd0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_14209fdd0(undefined8 param_1,longlong param_2)

{
  byte *pbVar1;
  ushort uVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  longlong *plVar9;
  ulonglong uVar10;
  
  lVar3 = _DAT_149e39e10;
  uVar5 = *(uint *)(param_2 + 0x20);
  uVar4 = (uint)*(ushort *)(_DAT_149e39e10 + 0x70) / *(uint *)(_DAT_149e39e10 + 0x94);
  uVar8 = (uint)*(ushort *)(_DAT_149e39e10 + 0x70) % *(uint *)(_DAT_149e39e10 + 0x94);
  uVar7 = uVar8;
  if (uVar5 < uVar8) {
    uVar7 = uVar5;
  }
  uVar7 = uVar7 + uVar4 * uVar5;
  uVar5 = uVar4 + uVar7 + (uint)(uVar5 < uVar8);
  uVar6 = (ulonglong)uVar5;
  if (uVar7 < uVar5) {
    uVar10 = (ulonglong)uVar7;
    plVar9 = plRam0000000148012738;
    do {
      uVar2 = *(ushort *)(*(longlong *)(lVar3 + 0x68) + uVar10 * 2);
      uVar7 = ~*(uint *)(plVar9[5] + (ulonglong)uVar2 * 4) & *(uint *)(plVar9 + 6);
      uVar6 = (ulonglong)uVar7;
      if ((uVar7 == 0) && (*plVar9 != 0)) {
        uVar6 = FUN_145172820(*plVar9 + (ulonglong)((int)plVar9[1] * (uint)uVar2));
        plVar9 = plRam0000000148012738;
        if ((char)uVar6 != '\0') {
          uVar6 = *(ulonglong *)(lVar3 + 0x48);
          pbVar1 = (byte *)(uVar6 + 0x1e + (ulonglong)uVar2 * 0x20);
          *pbVar1 = *pbVar1 & 0xfe;
        }
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < uVar5);
  }
  return uVar6;
}

