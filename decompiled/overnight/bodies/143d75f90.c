/* 143d75f90 | Ghidra decompilation */

void FUN_143d75f90(undefined8 param_1,int param_2)

{
  byte bVar1;
  undefined8 uVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  uint uVar8;
  int iVar9;
  longlong lVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  int iVar14;
  bool bVar15;
  
  iVar9 = (int)(0x180 % ((ulonglong)DAT_1493f35e0 << 3));
  iVar5 = (int)(0x180 / ((ulonglong)DAT_1493f35e0 << 3));
  iVar14 = (uint)(param_2 < iVar9) + iVar5;
  LOCK();
  UNLOCK();
  uVar11 = uRam000000014765b178 + iVar14;
  if (uRam000000014765b178 < uRam000000014765a6e4) {
    if (param_2 <= iVar9) {
      iVar9 = param_2;
    }
    bVar1 = *(byte *)(lRam000000014a02cf00 + 0xc);
    uVar12 = iVar5 * param_2 + iVar9;
    uVar8 = uRam000000014765b178;
    uVar6 = uRam000000014765a6e4;
    uRam000000014765b178 = uRam000000014765b178 + iVar14;
    do {
      uVar11 = uRam000000014765a6f4;
      if (iVar14 + uVar8 < uRam000000014765a6f4) {
        uVar11 = iVar14 + uVar8;
      }
      iVar9 = uVar11 - uVar8;
      if (uVar8 <= uVar11 && iVar9 != 0) {
        uVar13 = (ulonglong)uVar8;
        do {
          lVar3 = lRam000000014957f190;
          lVar10 = lRam000000014765b058;
          uVar7 = (ulonglong)*(uint *)(lRam000000014765a6f8 + uVar13 * 8);
          uVar2 = *(undefined8 *)(lRam000000014765a6e8 + uVar7 * 8);
          uVar7 = (ulonglong)*(uint *)(lRam000000014765a708 + uVar7 * 4);
          *(undefined4 *)(lRam000000014765b058 + 0x3d0 + (ulonglong)uVar12 * 0x3e0) = 0xffffffff;
          if ((*(ulonglong *)(lVar3 + 8 + uVar7 * 0x18) >> 8 & 1L << ((ulonglong)bVar1 & 0x3f)) == 0
             ) {
code_r0x0001450b2800:
            FUN_1450b28e0(uVar2);
          }
          else {
            lVar10 = lVar10 + (ulonglong)uVar12 * 0x3e0;
            FUN_1401f00b0(lVar10,uVar2);
            cVar4 = FUN_1401f01a0(uVar2,lVar10,uVar7 * 0xc + lRam000000014957f1a0,
                                  *(undefined4 *)(lRam000000014765a6f8 + uVar13 * 8));
            if (cVar4 == '\0') {
              FUN_144e3ad10(lVar10);
              goto code_r0x0001450b2800;
            }
            iVar14 = iVar14 + -1;
            *(int *)(lVar10 + 0x3d0) = (int)uVar13;
            if (iVar14 == 0) {
              return;
            }
            uVar12 = uVar12 + 1;
          }
          uVar13 = uVar13 + 1;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        uVar6 = uRam000000014765a6e4;
      }
      LOCK();
      UNLOCK();
      bVar15 = uRam000000014765b178 < uVar6;
      uVar8 = uRam000000014765b178;
      uVar11 = uRam000000014765b178 + iVar14;
      uRam000000014765b178 = uRam000000014765b178 + iVar14;
    } while (bVar15);
  }
  uRam000000014765b178 = uVar11;
  return;
}

