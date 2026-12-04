/* 1435b4eb0 | Ghidra decompilation */

void thunk_FUN_1435b4f20(longlong *param_1)

{
  int iVar1;
  longlong *plVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  uint uVar9;
  code *pcVar10;
  byte bVar11;
  char cVar12;
  uint *unaff_RBP;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  bool bVar16;
  byte *in_stack_ffffffffffffff78;
  undefined4 uVar17;
  byte bStack_72;
  undefined1 uStack_71;
  longlong lStack_70;
  uint *puStack_68;
  undefined1 *puStack_60;
  uint uStack_58;
  undefined1 uStack_52;
  undefined1 uStack_51;
  longlong *plStack_50;
  longlong *plStack_48;
  
  plVar2 = (longlong *)*param_1;
  lVar6 = FUN_144e586e0(plVar2);
  if (*(char *)(plVar2[0x2a] + 0x3a1) == '\x01') {
    if ((plVar2[5] & 0x20000000000U) != 0) {
      FUN_1411ce9c0(plVar2);
    }
    FUN_1454a3150(plVar2[0x10e] + 8,0);
  }
  else {
    if (lVar6 != 0) {
      *(undefined4 *)(lVar6 + 0x194) = 1;
    }
    iVar1 = *(int *)(plVar2[0x2a] + 0x1c);
    FUN_140c511b0(plVar2,iVar1);
    uStack_58 = 0x4010;
    if (0 < (longlong)iVar1) {
      unaff_RBP = &uStack_58;
      lVar6 = 0;
      uVar15 = 0;
      do {
        puStack_60 = &uStack_52;
        puStack_68 = (uint *)&uStack_51;
        FUN_1402a8970(*(longlong *)(plVar2[0x2a] + 0x30) + lVar6,0,&plStack_50,&plStack_48);
        puStack_68 = unaff_RBP;
        FUN_1452697a0(plVar2,param_1[1],plStack_50,uVar15 & 0xffffffff);
        uVar15 = uVar15 + 1;
        lVar6 = lVar6 + 0x50;
      } while ((longlong)iVar1 != uVar15);
    }
    if ((plVar2[5] & 0x20000000000U) != 0) {
      uStack_58 = uStack_58 | 0x400;
    }
    FUN_140a780c0(plVar2,&uStack_58);
    lVar6 = FUN_144e586e0(plVar2);
    FUN_1435b5170(plVar2,plVar2[0x2a]);
    FUN_143745230(param_1[1],param_1[2],(char)param_1[3]);
    FUN_1435b5810(plVar2,param_1[2]);
    FUN_145216fe0(plVar2);
  }
  FUN_1435b5b90(param_1[1],plVar2[0x2a]);
  if (((*(byte *)((longlong)plVar2 + 0x2e) & 2) == 0) ||
     (uVar15 = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),1),
     *(char *)(plVar2[0x2a] + 0x3a1) == '\x01')) {
    uVar15 = 0;
  }
  uVar7 = FUN_144f12500(*(undefined4 *)(param_1[1] + 0x9c));
  FUN_14081ca20(uVar7,uVar15 & 0xffffffff);
  lVar8 = FUN_144d9fa40(*(undefined4 *)(param_1[1] + 0x9c));
  if (lVar8 != 0) {
    lVar5 = (ulonglong)((uint)bRam000000014ab83d38 * 2) * 3;
    bVar11 = *(byte *)(lVar8 + 0x18 + lVar5);
    if (((((bVar11 != 0x1e) || (bVar11 = *(byte *)(lVar8 + 0x19 + lVar5), bVar11 != 0x1e)) ||
         (bVar11 = *(byte *)(lVar8 + 0x1a + lVar5), bVar11 != 0x1e)) ||
        (((bVar11 = *(byte *)(lVar8 + 0x1b + lVar5), bVar11 != 0x1e ||
          (bVar11 = *(byte *)(lVar8 + 0x1c + lVar5), bVar11 != 0x1e)) ||
         (bVar11 = *(byte *)(lVar8 + 0x1d + lVar5), bVar11 != 0x1e)))) &&
       (lVar8 = *(longlong *)(lVar8 + 0xa0 + (ulonglong)bVar11 * 8), lVar8 != 0)) {
      pcVar10 = FUN_144daace0;
      if (lVar6 == 0) {
        pcVar10 = (code *)0x0;
      }
      *(code **)(lVar8 + 0x108) = pcVar10;
      *(longlong *)(lVar8 + 0x110) = lVar6;
    }
  }
  lVar6 = plVar2[0x2a];
  uVar13 = *(uint *)(lVar6 + 0x1c);
  uVar9 = *(uint *)(lVar6 + 0x26c);
  plStack_50 = plVar2;
  if (uVar9 < uVar13) {
    if (*(uint *)(lVar6 + 0x268) < uVar13) {
      lVar8 = AllocateGameMemoryAligned(8,(ulonglong)uVar13 * 8);
      if ((ulonglong)*(uint *)(lVar6 + 0x26c) != 0) {
        Import_memcpy_145f40560
                  (lVar8,*(undefined8 *)(lVar6 + 0x270),(ulonglong)*(uint *)(lVar6 + 0x26c) << 3);
      }
      if (*(longlong *)(lVar6 + 0x270) != 0) {
        FreeGameMemory();
      }
      *(longlong *)(lVar6 + 0x270) = lVar8;
      *(uint *)(lVar6 + 0x268) = uVar13;
      uVar9 = *(uint *)(lVar6 + 0x26c);
    }
    else {
      lVar8 = *(longlong *)(lVar6 + 0x270);
    }
    if (uVar9 != uVar13) {
      Import_memset_145f40580
                (lVar8 + (ulonglong)uVar9 * 8,0,(ulonglong)uVar13 * 8 + (ulonglong)uVar9 * -8);
    }
  }
  *(uint *)(lVar6 + 0x26c) = uVar13;
  uVar13 = *(uint *)(lVar6 + 0x1c);
  uVar9 = *(uint *)(lVar6 + 0x27c);
  if (uVar9 < uVar13) {
    if (*(uint *)(lVar6 + 0x278) < uVar13) {
      lVar8 = AllocateGameMemoryAligned(8,(ulonglong)uVar13 * 8);
      if ((ulonglong)*(uint *)(lVar6 + 0x27c) != 0) {
        Import_memcpy_145f40560
                  (lVar8,*(undefined8 *)(lVar6 + 0x280),(ulonglong)*(uint *)(lVar6 + 0x27c) << 3);
      }
      if (*(longlong *)(lVar6 + 0x280) != 0) {
        FreeGameMemory();
      }
      *(longlong *)(lVar6 + 0x280) = lVar8;
      *(uint *)(lVar6 + 0x278) = uVar13;
      uVar9 = *(uint *)(lVar6 + 0x27c);
    }
    else {
      lVar8 = *(longlong *)(lVar6 + 0x280);
    }
    if (uVar9 != uVar13) {
      Import_memset_145f40580
                (lVar8 + (ulonglong)uVar9 * 8,0,(ulonglong)uVar13 * 8 + (ulonglong)uVar9 * -8);
    }
  }
  *(uint *)(lVar6 + 0x27c) = uVar13;
  uVar13 = *(uint *)(lVar6 + 0x1c);
  uVar9 = *(uint *)(lVar6 + 0x28c);
  if (uVar9 < uVar13) {
    if (*(uint *)(lVar6 + 0x288) < uVar13) {
      lVar8 = AllocateGameMemoryAligned(8,(ulonglong)uVar13 * 8);
      if ((ulonglong)*(uint *)(lVar6 + 0x28c) != 0) {
        Import_memcpy_145f40560
                  (lVar8,*(undefined8 *)(lVar6 + 0x290),(ulonglong)*(uint *)(lVar6 + 0x28c) << 3);
      }
      if (*(longlong *)(lVar6 + 0x290) != 0) {
        FreeGameMemory();
      }
      *(longlong *)(lVar6 + 0x290) = lVar8;
      *(uint *)(lVar6 + 0x288) = uVar13;
      uVar9 = *(uint *)(lVar6 + 0x28c);
    }
    else {
      lVar8 = *(longlong *)(lVar6 + 0x290);
    }
    if (uVar9 != uVar13) {
      Import_memset_145f40580
                (lVar8 + (ulonglong)uVar9 * 8,0,(ulonglong)uVar13 * 8 + (ulonglong)uVar9 * -8);
    }
  }
  *(uint *)(lVar6 + 0x28c) = uVar13;
  uVar13 = *(uint *)(lVar6 + 0x1c);
  uVar15 = (ulonglong)uVar13;
  uVar9 = *(uint *)(lVar6 + 0x29c);
  if (uVar9 < uVar13) {
    if (*(uint *)(lVar6 + 0x298) < uVar13) {
      lVar8 = AllocateGameMemoryAligned(8,uVar15 * 8);
      if ((ulonglong)*(uint *)(lVar6 + 0x29c) != 0) {
        Import_memcpy_145f40560
                  (lVar8,*(undefined8 *)(lVar6 + 0x2a0),(ulonglong)*(uint *)(lVar6 + 0x29c) << 3);
      }
      if (*(longlong *)(lVar6 + 0x2a0) != 0) {
        FreeGameMemory();
      }
      *(longlong *)(lVar6 + 0x2a0) = lVar8;
      *(uint *)(lVar6 + 0x298) = uVar13;
      uVar9 = *(uint *)(lVar6 + 0x29c);
    }
    else {
      lVar8 = *(longlong *)(lVar6 + 0x2a0);
    }
    if (uVar9 != uVar13) {
      Import_memset_145f40580(lVar8 + (ulonglong)uVar9 * 8,0,uVar15 * 8 + (ulonglong)uVar9 * -8);
    }
    uVar15 = (ulonglong)*(uint *)(lVar6 + 0x1c);
  }
  *(uint *)(lVar6 + 0x29c) = uVar13;
  if ((int)uVar15 != 0) {
    uVar14 = 0;
    plStack_48 = plStack_50 + 0x5e;
    do {
      uVar17 = (undefined4)((ulonglong)in_stack_ffffffffffffff78 >> 0x20);
      uVar13 = (uint)uVar14;
      if ((*(uint *)(lVar6 + 0x38c + (uVar14 >> 5) * 4) >> (uVar13 & 0x1f) & 1) == 0) {
        plVar2 = (longlong *)(*(longlong *)(lVar6 + 0x30) + uVar14 * 0x50);
        puVar3 = *(undefined1 **)(*(longlong *)(lVar6 + 0x30) + 8 + uVar14 * 0x50);
        if ((puVar3 != (undefined1 *)0x0) && ((char)plVar2[2] == '\x01')) {
          uStack_58 = CONCAT31(uStack_58._1_3_,2);
          puStack_60 = puVar3;
          FUN_1400f9e50(&puStack_60);
        }
        plVar2[1] = 0;
        *(undefined1 *)(plVar2 + 2) = 0;
        if (*plVar2 != 0) {
          uVar7 = CONCAT44(uVar17,uVar13);
          (**(code **)(*plStack_50 + 400))(plStack_50,&lStack_70,*plVar2,plStack_48,uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          plVar2[1] = lStack_70;
          *(undefined1 *)(plVar2 + 2) = puStack_68._0_1_;
        }
        if (((undefined1 *)plVar2[4] != (undefined1 *)0x0) && ((char)plVar2[5] == '\x01')) {
          uStack_58 = CONCAT31(uStack_58._1_3_,2);
          puStack_60 = (undefined1 *)plVar2[4];
          FUN_1400f9e50(&puStack_60);
        }
        plVar2[4] = 0;
        *(undefined1 *)(plVar2 + 5) = 0;
        if (plVar2[3] != 0) {
          uVar7 = CONCAT44(uVar17,uVar13);
          (**(code **)(*plStack_50 + 400))(plStack_50,&lStack_70,plVar2[3],plStack_48,uVar7);
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          plVar2[4] = lStack_70;
          *(undefined1 *)(plVar2 + 5) = puStack_68._0_1_;
        }
        if (((undefined1 *)plVar2[7] != (undefined1 *)0x0) && ((char)plVar2[8] == '\x01')) {
          uStack_58 = CONCAT31(uStack_58._1_3_,2);
          puStack_60 = (undefined1 *)plVar2[7];
          FUN_1400f9e50(&puStack_60);
        }
        plVar2[7] = 0;
        *(undefined1 *)(plVar2 + 8) = 0;
        if (plVar2[6] != 0) {
          (**(code **)(*plStack_50 + 400))
                    (plStack_50,&lStack_70,plVar2[6],plStack_48,CONCAT44(uVar17,uVar13));
          plVar2[7] = lStack_70;
          *(undefined1 *)(plVar2 + 8) = puStack_68._0_1_;
        }
        FUN_1402a8970(plVar2,0,&puStack_60,&lStack_70,&bStack_72,&uStack_71);
        if (puStack_60 != (undefined1 *)0x0) {
          if (lStack_70 == 0) {
            lStack_70 = *(longlong *)(puStack_60 + 0x10);
          }
          puVar4 = *(undefined8 **)
                    (*(longlong *)(lStack_70 + 0x10) +
                    (ulonglong)
                    **(ushort **)
                      (*(longlong *)**(undefined8 **)(puStack_60 + (ulonglong)bStack_72 * 8 + 0x50)
                      + 0x20) * 8);
          *(undefined8 *)(*(longlong *)(lVar6 + 0x270) + uVar14 * 8) = *puVar4;
          bVar11 = *(byte *)(*(longlong *)*puVar4 + 4);
          if (bVar11 != 0) {
            cVar12 = -1;
            lVar8 = 0;
            do {
              bVar16 = cVar12 != '\0';
              cVar12 = cVar12 + -1;
              if (((bVar16) &&
                  (*(char *)(*(longlong *)(*(longlong *)*puVar4 + 0x50) + 0xc + lVar8) == '\0')) &&
                 (uVar15 = *(ulonglong *)
                            (puVar4[2] +
                            (ulonglong)
                            *(ushort *)(*(longlong *)(*(longlong *)*puVar4 + 0x50) + 8 + lVar8) * 8)
                 , (uVar15 & 0x7fffffffffffffff) != 0 && (longlong)uVar15 < 0)) {
                *(undefined1 *)((longlong)plVar2 + 0x29) = 1;
              }
              lVar8 = lVar8 + 0x10;
            } while ((uint)bVar11 << 4 != (int)lVar8);
          }
        }
        FUN_1402a8970(plVar2,1,&puStack_60,&lStack_70,&bStack_72,&uStack_71);
        if (puStack_60 != (undefined1 *)0x0) {
          if (lStack_70 == 0) {
            lStack_70 = *(longlong *)(puStack_60 + 0x10);
          }
          puVar4 = *(undefined8 **)
                    (*(longlong *)(lStack_70 + 0x10) +
                    (ulonglong)
                    **(ushort **)
                      (*(longlong *)**(undefined8 **)(puStack_60 + (ulonglong)bStack_72 * 8 + 0x50)
                      + 0x20) * 8);
          *(undefined8 *)(*(longlong *)(lVar6 + 0x280) + uVar14 * 8) = *puVar4;
          bVar11 = *(byte *)(*(longlong *)*puVar4 + 4);
          if (bVar11 != 0) {
            cVar12 = -1;
            lVar8 = 0;
            do {
              bVar16 = cVar12 != '\0';
              cVar12 = cVar12 + -1;
              if (((bVar16) &&
                  (*(char *)(*(longlong *)(*(longlong *)*puVar4 + 0x50) + 0xc + lVar8) == '\0')) &&
                 (uVar15 = *(ulonglong *)
                            (puVar4[2] +
                            (ulonglong)
                            *(ushort *)(*(longlong *)(*(longlong *)*puVar4 + 0x50) + 8 + lVar8) * 8)
                 , (uVar15 & 0x7fffffffffffffff) != 0 && (longlong)uVar15 < 0)) {
                *(undefined1 *)((longlong)plVar2 + 0x29) = 1;
              }
              lVar8 = lVar8 + 0x10;
            } while ((uint)bVar11 << 4 != (int)lVar8);
          }
        }
        FUN_1402a8970(plVar2,2,&puStack_60,&lStack_70,&bStack_72,&uStack_71);
        if (puStack_60 != (undefined1 *)0x0) {
          if (lStack_70 == 0) {
            lStack_70 = *(longlong *)(puStack_60 + 0x10);
          }
          puVar4 = *(undefined8 **)
                    (*(longlong *)(lStack_70 + 0x10) +
                    (ulonglong)
                    **(ushort **)
                      (*(longlong *)**(undefined8 **)(puStack_60 + (ulonglong)bStack_72 * 8 + 0x50)
                      + 0x20) * 8);
          *(undefined8 *)(*(longlong *)(lVar6 + 0x290) + uVar14 * 8) = *puVar4;
          bVar11 = *(byte *)(*(longlong *)*puVar4 + 4);
          if (bVar11 != 0) {
            cVar12 = -1;
            lVar8 = 0;
            do {
              bVar16 = cVar12 != '\0';
              cVar12 = cVar12 + -1;
              if (((bVar16) &&
                  (*(char *)(*(longlong *)(*(longlong *)*puVar4 + 0x50) + 0xc + lVar8) == '\0')) &&
                 (uVar15 = *(ulonglong *)
                            (puVar4[2] +
                            (ulonglong)
                            *(ushort *)(*(longlong *)(*(longlong *)*puVar4 + 0x50) + 8 + lVar8) * 8)
                 , (uVar15 & 0x7fffffffffffffff) != 0 && (longlong)uVar15 < 0)) {
                *(undefined1 *)((longlong)plVar2 + 0x29) = 1;
              }
              lVar8 = lVar8 + 0x10;
            } while ((uint)bVar11 << 4 != (int)lVar8);
          }
        }
        in_stack_ffffffffffffff78 = &bStack_72;
        FUN_1402a8970(plVar2,3,&puStack_60,&lStack_70,&bStack_72,&uStack_71);
        if (puStack_60 != (undefined1 *)0x0) {
          if (lStack_70 == 0) {
            lStack_70 = *(longlong *)(puStack_60 + 0x10);
          }
          puVar4 = *(undefined8 **)
                    (*(longlong *)(lStack_70 + 0x10) +
                    (ulonglong)
                    **(ushort **)
                      (*(longlong *)**(undefined8 **)(puStack_60 + (ulonglong)bStack_72 * 8 + 0x50)
                      + 0x20) * 8);
          *(undefined8 *)(*(longlong *)(lVar6 + 0x2a0) + uVar14 * 8) = *puVar4;
          bVar11 = *(byte *)(*(longlong *)*puVar4 + 4);
          if (bVar11 != 0) {
            cVar12 = -1;
            lVar8 = 0;
            do {
              bVar16 = cVar12 != '\0';
              cVar12 = cVar12 + -1;
              if (((bVar16) &&
                  (*(char *)(*(longlong *)(*(longlong *)*puVar4 + 0x50) + 0xc + lVar8) == '\0')) &&
                 (uVar15 = *(ulonglong *)
                            (puVar4[2] +
                            (ulonglong)
                            *(ushort *)(*(longlong *)(*(longlong *)*puVar4 + 0x50) + 8 + lVar8) * 8)
                 , (uVar15 & 0x7fffffffffffffff) != 0 && (longlong)uVar15 < 0)) {
                *(undefined1 *)((longlong)plVar2 + 0x29) = 1;
              }
              lVar8 = lVar8 + 0x10;
            } while ((uint)bVar11 << 4 != (int)lVar8);
          }
        }
        uVar15 = (ulonglong)*(uint *)(lVar6 + 0x1c);
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 < uVar15);
  }
  return;
}

