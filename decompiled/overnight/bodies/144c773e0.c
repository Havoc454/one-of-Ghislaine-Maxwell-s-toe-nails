/* 144c773e0 | Ghidra decompilation */

void FUN_144c773e0(uint *param_1)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  ulonglong uVar8;
  byte bVar9;
  int iVar10;
  
  uVar3 = *param_1;
  uVar8 = (ulonglong)uVar3 & 0x1ffff;
  if ((((uVar8 == 0x1ffff) ||
       (plVar6 = *(longlong **)((ulonglong)(uVar3 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
       plVar6 == (longlong *)0x0)) ||
      (uVar4 = *(uint *)(plVar6[5] + uVar8 * 4), (uVar4 >> 0x11 & 0x3ff) != uVar3 >> 0x16)) ||
     (((uVar4 & *(uint *)(plVar6 + 6)) != *(uint *)(plVar6 + 6) || (*plVar6 == 0)))) {
    return;
  }
  bVar2 = (byte)param_1[1];
  if (bVar2 == 0) {
    return;
  }
  lVar7 = FUN_144d9fa40(*(undefined4 *)
                         (*plVar6 + 0x9c + (ulonglong)(uint)((int)uVar8 * (int)plVar6[1])));
  if (lVar7 == 0) {
    return;
  }
  lVar5 = (ulonglong)((uint)bRam000000014abbe8d0 * 2) * 3;
  bVar9 = *(byte *)(lVar7 + 0x18 + lVar5);
  if ((((bVar9 == 0x1e) && (bVar9 = *(byte *)(lVar7 + 0x19 + lVar5), bVar9 == 0x1e)) &&
      ((bVar9 = *(byte *)(lVar7 + 0x1a + lVar5), bVar9 == 0x1e &&
       (((bVar9 = *(byte *)(lVar7 + 0x1b + lVar5), bVar9 == 0x1e &&
         (bVar9 = *(byte *)(lVar7 + 0x1c + lVar5), bVar9 == 0x1e)) &&
        (bVar9 = *(byte *)(lVar7 + 0x1d + lVar5), bVar9 == 0x1e)))))) ||
     (lVar5 = *(longlong *)(lVar7 + 0xa0 + (ulonglong)bVar9 * 8), lVar5 == 0))
  goto code_r0x000140661e3d;
  if (bVar2 == 1) {
    iVar10 = 2;
code_r0x000140661e08:
    *(undefined1 *)(lVar5 + 0x9a) = 0;
    *(undefined4 *)(lVar5 + 0xa0) = 0;
    *(undefined1 *)(lVar5 + 0xa6) = 0;
    *(byte *)(lVar5 + 0xe2) = *(byte *)(lVar5 + 0xe2) | 10;
  }
  else {
    iVar10 = 1;
    if (bVar2 == 2) goto code_r0x000140661e08;
    iVar10 = 3;
    if (bVar2 != 3) {
      iVar10 = 0;
    }
  }
  *(ushort *)(lVar5 + 0xe2) = *(ushort *)(lVar5 + 0xe2) | (ushort)(0x100 << iVar10);
code_r0x000140661e3d:
  lVar5 = (ulonglong)((uint)DAT_14ab83d80 * 2) * 3;
  bVar9 = *(byte *)(lVar7 + 0x18 + lVar5);
  if ((((bVar9 != 0x1e) || (bVar9 = *(byte *)(lVar7 + 0x19 + lVar5), bVar9 != 0x1e)) ||
      (((bVar9 = *(byte *)(lVar7 + 0x1a + lVar5), bVar9 != 0x1e ||
        ((bVar9 = *(byte *)(lVar7 + 0x1b + lVar5), bVar9 != 0x1e ||
         (bVar9 = *(byte *)(lVar7 + 0x1c + lVar5), bVar9 != 0x1e)))) ||
       (bVar9 = *(byte *)(lVar7 + 0x1d + lVar5), bVar9 != 0x1e)))) &&
     ((bVar2 < 3 && (lVar7 = *(longlong *)(lVar7 + 0xa0 + (ulonglong)bVar9 * 8), lVar7 != 0)))) {
    pbVar1 = (byte *)(lVar7 + 0x1f1);
    *pbVar1 = *pbVar1 | 0x40;
  }
  return;
}

