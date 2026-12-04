/* 144b10ee0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000140ba2fbb) */
/* WARNING: Removing unreachable block (ram,0x000140ba2f59) */
/* WARNING: Removing unreachable block (ram,0x000140ba2f6d) */
/* WARNING: Removing unreachable block (ram,0x000140ba2f77) */
/* WARNING: Removing unreachable block (ram,0x000140ba2fc0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_144b10ee0(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ushort *puVar1;
  byte bVar2;
  ushort uVar3;
  longlong lVar4;
  ushort uVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  ushort *puVar10;
  bool bVar11;
  
  lVar9 = *param_1;
  uVar6 = *(uint *)(lVar9 + 0x34);
  lVar7 = FUN_144eaa5a0(*(undefined4 *)(lVar9 + 0x9c));
  uVar8 = FUN_140b19cc0(lVar9,4,0,CONCAT71((int7)((ulonglong)param_4 >> 8),1) & 0xffffffff);
  if (((((uVar6 & 1) == 0) && (lVar7 != 0)) &&
      (uVar6 = *(uint *)(lVar9 + 0x34) & 1, uVar8 = (ulonglong)uVar6, uVar6 != 0)) &&
     (uVar8 = (ulonglong)bRam0000000149977321, bRam0000000149977321 != 0)) {
    lVar9 = FUN_1405e5f00(*(undefined4 *)(lVar9 + 0x9c));
    uVar8 = 0;
    if (lVar9 != 0) {
      *(undefined1 *)(lVar9 + 0x210) = 1;
      lVar4 = *(longlong *)(*(longlong *)(lRam000000014a02dfb8 + 0x440) + 0x30);
      lVar7 = *_DAT_1499aaf30;
      uVar6 = *(uint *)(_DAT_1499aaf30 + 1);
      uVar5 = FUN_1455ae4b0(CONCAT71((uint7)(uint3)(uVar6 >> 8),3));
      *(short *)(lRam0000000147649c28 + 2 + (ulonglong)uVar5 * 6) =
           (short)((ulonglong)(lVar9 - lVar7) / (ulonglong)uVar6);
      puVar10 = (ushort *)(lVar4 + 0x186);
      do {
        while (*puVar10 != 0xffff) {
          puVar1 = (ushort *)(lRam0000000147649c28 + (ulonglong)*puVar10 * 6);
          LOCK();
          bVar11 = *puVar1 == 0xfffe;
          if (bVar11) {
            *puVar1 = uVar5;
          }
          UNLOCK();
          if (bVar11) {
code_r0x000140054dbc:
            LOCK();
            *puVar10 = uVar5;
            UNLOCK();
            LOCK();
            bVar2 = *(byte *)(lVar4 + 0x188);
            *(byte *)(lVar4 + 0x188) = 1;
            UNLOCK();
            return (ulonglong)bVar2;
          }
        }
        LOCK();
        uVar3 = *puVar10;
        if (uVar3 == 0xffff) {
          *puVar10 = uVar5;
        }
        UNLOCK();
      } while (uVar3 != 0xffff);
      puVar10 = (ushort *)(lVar4 + 0x184);
      goto code_r0x000140054dbc;
    }
  }
  return uVar8;
}

