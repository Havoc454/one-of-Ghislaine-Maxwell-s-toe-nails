/* 143d96830 | Ghidra decompilation */

void FUN_143d96830(void)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  undefined2 uVar6;
  uint uVar7;
  byte bVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  bool bVar12;
  undefined1 auVar13 [16];
  ulonglong uStack_30;
  
  uVar3 = uRam0000000147c17554;
  LOCK();
  UNLOCK();
  uVar2 = uRam0000000147c17550 + 1;
  if (uRam0000000147c17550 < uRam0000000147c17554) {
    lVar11 = lRam0000000147c17738;
    uVar7 = uRam0000000147c17550;
    uRam0000000147c17550 = uRam0000000147c17550 + 1;
    do {
      if (*(int *)(lVar11 + 0x7c + (ulonglong)uVar7 * 0xf0) != 0) {
        lVar10 = lVar11 + (ulonglong)uVar7 * 0xf0;
        LOCK();
        UNLOCK();
        iVar9 = iRam0000000147c1755c + 1;
        *(int *)(lVar10 + 0xac) = iRam0000000147c1755c;
        iRam0000000147c1755c = iVar9;
        LOCK();
        UNLOCK();
        iVar9 = iRam0000000147c17568 * 0xc;
        iRam0000000147c17568 = iRam0000000147c17568 + *(int *)(lVar10 + 0x74);
        *(int *)(lVar10 + 0xa8) = iRam0000000147c17820 + iVar9;
        LOCK();
        UNLOCK();
        iVar9 = iRam0000000147c17574 * 0x10;
        iRam0000000147c17574 = iRam0000000147c17574 + *(int *)(lVar10 + 0x7c);
        *(int *)(lVar10 + 0xa0) = iVar9 + iRam0000000147c17810;
        *(undefined4 *)(lVar10 + 0xa4) = 0xffffffff;
        if (*(int *)(lVar10 + 0x80) != 0) {
          LOCK();
          UNLOCK();
          iVar9 = iRam0000000147c17580 * 0x10;
          iRam0000000147c17580 = iRam0000000147c17580 + *(int *)(lVar10 + 0x80);
          *(int *)(lVar10 + 0xa4) = iVar9 + iRam0000000147c17818;
        }
        iVar9 = iRam0000000147c17598;
        if (*(int *)(lVar10 + 0x84) == 0) {
          LOCK();
          UNLOCK();
          iVar9 = iRam0000000147c1758c * 0x10;
          iRam0000000147c1758c = iRam0000000147c1758c + *(int *)(lVar10 + 0x78);
          *(int *)(lVar10 + 0x98) = iVar9 + iRam0000000147c17800;
          if ((cRam0000000147c178d8 != '\x01') ||
             ((*(int *)(lVar10 + 0x9c) != -1 &&
              (uRam0000000147c1780c <
               (uint)*(byte *)(lVar10 + 0xde) * (uint)*(ushort *)(lVar10 + 0xc4) * 0x10 +
               (*(int *)(lVar10 + 0x9c) - iRam0000000147c17808))))) {
            *(undefined4 *)(lVar10 + 0x9c) = 0xffffffff;
          }
          *(undefined8 *)(lVar10 + 0x8c) = 0xffffffffffffffff;
          *(undefined4 *)(lVar10 + 0x94) = 0xffffffff;
        }
        else {
          LOCK();
          UNLOCK();
          iVar4 = iRam0000000147c17598 + *(int *)(lVar10 + 0x84);
          *(int *)(lVar10 + 0x8c) = iRam0000000147c17598;
          iRam0000000147c17598 = iVar4;
          *(int *)(lVar10 + 0x90) = iVar9 * 0x10 + iRam0000000147c17828;
          LOCK();
          UNLOCK();
          iVar9 = iRam0000000147c175a4 * 0xc;
          iRam0000000147c175a4 = iRam0000000147c175a4 + (uint)*(ushort *)(lVar10 + 0xc4);
          *(int *)(lVar10 + 0x94) = iRam0000000147c17830 + iVar9;
          *(undefined4 *)(lVar10 + 0x98) = 0xffffffff;
          if ((cRam0000000147c178e0 == '\x01') && ((byte)(*(char *)(lVar10 + 0xd7) - 8U) < 0x19)) {
            *(byte *)(lVar10 + 0xeb) = *(byte *)(lVar10 + 0xeb) | 0x10;
          }
          else {
            *(byte *)(lVar10 + 0xeb) = *(byte *)(lVar10 + 0xeb) & 0xef;
          }
        }
        if (*(int *)(lVar10 + 0xc) != 0) {
          LOCK();
          UNLOCK();
          iVar9 = iRam0000000147c175c4 + *(int *)(lVar10 + 0xc);
          *(int *)(lVar10 + 8) = iRam0000000147c175c4;
          iRam0000000147c175c4 = iVar9;
        }
        *(short *)(lRam0000000147c17748 + (ulonglong)*(uint *)(lVar10 + 0xac) * 2) = (short)uVar7;
        uVar1 = *(undefined8 *)(lRam0000000147c177a8 + (ulonglong)*(ushort *)(lVar10 + 0x68) * 8);
        FUN_144ed8f00(uVar1,lVar10);
        FUN_144ed8f80(uVar1,lVar10);
        FUN_144ed92d0(uVar1,lVar10);
        FUN_144ed9070(uVar1,lVar10);
        Import_memcpy_145f40560
                  ((ulonglong)*(uint *)(lVar10 + 0xac) * 0x150 + lRam0000000147c177c0,uVar1,0x150);
        lVar11 = lRam0000000147c17738;
        bVar8 = *(byte *)(lVar10 + 0xe8);
        if ((bVar8 & 2) != 0) {
          uVar6 = FUN_144ed8f60(*(undefined1 *)(lVar10 + 0xea),*(undefined1 *)(lVar10 + 0xeb));
          *(undefined2 *)(lVar10 + 0xd2) = uVar6;
        }
        uVar6 = FUN_144ed8ee0(bVar8);
        *(undefined2 *)(lVar10 + 0xd0) = uVar6;
        FUN_140073490(&uStack_30,lVar10);
        auVar13._8_8_ = 0;
        auVar13._0_8_ = uStack_30;
        auVar13 = vpshuflw_avx(auVar13,0xe8);
        *(int *)(lVar10 + 0xcc) = auVar13._0_4_;
        if (*(int *)(lVar10 + 0xc) != 0) {
          *(byte *)(lVar10 + 0xe7) =
               (*(byte *)(lVar10 + 0xea) & 1) << 2 |
               *(char *)(lVar10 + 0xe9) * '\x02' & 2U | bVar8 >> 1 & 1;
        }
        if ((bVar8 & 1) != 0) {
          uRam0000000147c178d9 = 1;
          bVar8 = bRam0000000147c178db;
          do {
            if (*(byte *)(lVar10 + 0xe5) <= bVar8) break;
            LOCK();
            if (bVar8 == bRam0000000147c178db) {
              bVar5 = bVar8;
              bRam0000000147c178db = *(byte *)(lVar10 + 0xe5);
            }
            else {
              bVar5 = bRam0000000147c178db;
            }
            UNLOCK();
            bVar12 = bVar8 != bVar5;
            bVar8 = bVar5;
          } while (bVar12);
        }
      }
      LOCK();
      uVar2 = uRam0000000147c17550 + 1;
      UNLOCK();
      bVar12 = uRam0000000147c17550 < uVar3;
      uVar7 = uRam0000000147c17550;
      uRam0000000147c17550 = uVar2;
    } while (bVar12);
  }
  uRam0000000147c17550 = uVar2;
  return;
}

