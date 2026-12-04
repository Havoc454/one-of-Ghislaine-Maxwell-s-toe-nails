/* 141be35a0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_141be35b0(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  int *piVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong lVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  undefined1 *puVar14;
  uint uVar15;
  undefined1 *puVar16;
  undefined4 uVar17;
  ulonglong uVar18;
  longlong unaff_GS_OFFSET;
  bool bVar19;
  undefined8 auStack_68 [4];
  undefined8 uStack_48;
  
  uStack_48 = &UNK_141be35c6;
  lVar9 = FUN_145647140();
  lVar9 = -lVar9;
  puVar16 = (undefined1 *)((longlong)auStack_68 + lVar9 + 0x28);
  puVar14 = (undefined1 *)((longlong)auStack_68 + lVar9 + 0x28);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    *(undefined **)((longlong)auStack_68 + lVar9) = &UNK_141be35fc;
    FUN_1455db994();
    puVar16 = (undefined1 *)((longlong)auStack_68 + lVar9 + 0x28);
  }
  lVar5 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  *(undefined1 *)(lVar5 + 0x1384) = 1;
  LOCK();
  *(short *)(param_1 + 0x20ba8) = *(short *)(param_1 + 0x20ba8) + 1;
  UNLOCK();
  *(undefined8 *)((longlong)auStack_68 + lVar9 + 0x28) = 0x80;
  *(undefined8 *)((longlong)auStack_68 + lVar9 + 0x3430) = 0x40;
  *(undefined8 *)((longlong)auStack_68 + lVar9 + 0x4c38) = 0x40;
  *(undefined **)(puVar16 + -8) = &UNK_141be3645;
  lVar10 = FUN_145647140();
  lVar10 = -lVar10;
  puVar1 = (undefined8 *)((longlong)auStack_68 + lVar9 + 0x4e40);
  uVar17 = 0;
  *(longlong *)((longlong)auStack_68 + lVar9 + 0x4e48) = (longlong)puVar16 + lVar10;
  *(longlong *)((longlong)auStack_68 + lVar9 + 0x4e50) = param_2 + 0x28;
  *(undefined8 **)((longlong)auStack_68 + lVar9 + 0x4e58) = puVar1;
  *puVar1 = 0x41;
  *(undefined1 **)((longlong)auStack_68 + lVar9 + 0x4e60) = puVar14;
  *(undefined8 *)((longlong)auStack_68 + lVar9 + 0x4e70) = 0x7f;
  *(undefined8 *)((longlong)auStack_68 + lVar9 + 0x4e68) = 0xffffffff00000000;
  *(undefined4 *)((longlong)auStack_68 + lVar9 + 0x4e78) = 0;
  *(undefined8 *)((longlong)auStack_68 + lVar9 + 0x4e84) = 0x8000003e8;
  *(undefined4 *)((longlong)auStack_68 + lVar9 + 0x4e8c) = 0;
  *(undefined4 *)((longlong)auStack_68 + lVar9 + 0x4ed0) = 0;
  *(undefined1 *)((longlong)auStack_68 + lVar9 + 0x4ed4) = 0;
  uVar15 = *(uint *)(param_2 + 0x2c);
  if (uVar15 < 2) {
    *(undefined8 *)((longlong)auStack_68 + lVar9 + 0x4e8c) = 1;
    *(uint *)((longlong)auStack_68 + lVar9 + 0x4e94) = uVar15;
  }
  else {
    lVar13 = *(longlong *)((longlong)auStack_68 + lVar9 + 0x4e50);
    lVar11 = *(longlong *)(lVar13 + 8);
    uVar15 = *(uint *)(lVar13 + 4);
    *(undefined **)(puVar16 + lVar10 + -0x28) = &UNK_141be36e7;
    FUN_144bb4cd0(lVar11,lVar11 + (ulonglong)uVar15 * 8);
    uVar15 = 0;
    if (*(uint *)(lVar13 + 4) != 0) {
      uVar17 = 0;
      lVar11 = *(longlong *)(**(longlong **)(lVar13 + 8) + 0x70);
      if (lVar11 == 0) {
        lVar11 = 0;
        uVar15 = *(uint *)(lVar13 + 4);
      }
      else {
        *(undefined **)(puVar16 + lVar10 + -0x28) = &UNK_141be371a;
        lVar11 = FUN_14559bbc0(lVar11,0);
        uVar15 = *(uint *)(lVar13 + 4);
      }
      if (1 < uVar15) {
        uVar17 = 0;
        uVar18 = 1;
        do {
          lVar12 = *(longlong *)(*(longlong *)(*(longlong *)(lVar13 + 8) + uVar18 * 8) + 0x70);
          if (lVar12 != 0) {
            *(undefined **)(puVar16 + lVar10 + -0x28) = &UNK_141be376b;
            lVar12 = FUN_14559bbc0(lVar12,0);
            if (lVar12 != lVar11) {
              uVar15 = *(uint *)((longlong)auStack_68 + lVar9 + 0x4e8c);
              *(uint *)((longlong)auStack_68 + lVar9 + 0x4e8c) = uVar15 + 1;
              *(undefined4 *)((longlong)auStack_68 + (ulonglong)uVar15 * 8 + lVar9 + 0x4e90) =
                   uVar17;
              uVar17 = (undefined4)uVar18;
              *(undefined4 *)((longlong)auStack_68 + (ulonglong)uVar15 * 8 + lVar9 + 0x4e94) =
                   uVar17;
              lVar11 = lVar12;
            }
          }
          uVar15 = *(uint *)(lVar13 + 4);
          uVar18 = uVar18 + 1;
        } while (uVar18 < uVar15);
      }
    }
    uVar7 = *(uint *)((longlong)auStack_68 + lVar9 + 0x4e8c);
    *(uint *)((longlong)auStack_68 + lVar9 + 0x4e8c) = uVar7 + 1;
    *(undefined4 *)((longlong)auStack_68 + (ulonglong)uVar7 * 8 + lVar9 + 0x4e90) = uVar17;
    *(uint *)((longlong)auStack_68 + (ulonglong)uVar7 * 8 + lVar9 + 0x4e94) = uVar15;
    if (1 < uVar7 + 1) {
      *(undefined **)(puVar16 + lVar10 + -0x28) = &UNK_141be37d1;
      lVar13 = FUN_1452a8440();
      if (lVar13 != 0) {
        lVar11 = (longlong)auStack_68 + lVar9 + 0x4e50;
        uVar7 = *(int *)((longlong)auStack_68 + lVar9 + 0x4e8c) - 1;
        uVar15 = 3;
        if (uVar7 < 3) {
          uVar15 = uVar7;
        }
        *(undefined **)(puVar16 + lVar10 + -0x28) = &UNK_141be380a;
        FUN_14048fef0(lVar13,FUN_145c754c0,uVar15);
        *(undefined **)(puVar16 + lVar10 + -0x28) = &UNK_141be380f;
        iVar8 = FUN_1451f71b0();
        *(uint *)(lVar13 + 0x76c) = (uint)(iVar8 == 1);
        *(undefined **)(puVar16 + lVar10 + -0x28) = &UNK_141be3830;
        FUN_144da4020(lVar13,lVar11);
        *(undefined **)(puVar16 + lVar10 + -0x28) = &UNK_141be3838;
        FUN_141ebcd30(lVar11);
        *(undefined **)(puVar16 + lVar10 + -0x28) = &UNK_141be3840;
        FUN_14048fec0(lVar13);
        goto code_r0x000141be3852;
      }
    }
  }
  *(undefined **)(puVar16 + lVar10 + -0x28) = &UNK_141be3852;
  FUN_141ebcd30((longlong)auStack_68 + lVar9 + 0x4e50);
code_r0x000141be3852:
  LOCK();
  piVar2 = (int *)(param_1 + 0x2a98);
  iVar8 = *piVar2;
  *piVar2 = *piVar2 + -1;
  UNLOCK();
  uVar15 = iVar8 - 1;
  if ((char)uVar15 == '\0') {
    if ((uVar15 & 0xff0000) == 0) {
      if ((uVar15 & 0xff00) != 0) {
        uVar15 = *(uint *)(param_1 + 0x2a98);
        do {
          LOCK();
          uVar7 = *(uint *)(param_1 + 0x2a98);
          bVar19 = uVar15 == uVar7;
          if (bVar19) {
            *(uint *)(param_1 + 0x2a98) = uVar15 & 0xffff00ff;
          }
          else {
            uVar15 = uVar7;
          }
          UNLOCK();
        } while (!bVar19);
        uVar15 = uVar15 >> 8 & 0xff;
        if (uVar15 != 0) {
          lVar13 = *(longlong *)(param_1 + 0x2aa0);
          plVar3 = (longlong *)((longlong)auStack_68 + lVar9 + 0x4ed8);
          plVar4 = (longlong *)(param_1 + 0x2aa0);
          *plVar3 = lVar13;
          while( true ) {
            while (lVar13 < 0) {
              *(undefined **)(puVar16 + lVar10 + -0x28) = &UNK_141be3a27;
              cVar6 = FUN_1400062d0(plVar4,uVar15,plVar3);
              if (cVar6 != '\0') goto code_r0x000141be386d;
              lVar13 = *(longlong *)((longlong)auStack_68 + lVar9 + 0x4ed8);
            }
            LOCK();
            if (lVar13 == *plVar4) {
              *plVar4 = lVar13 + ((ulonglong)uVar15 << 0x20);
            }
            else {
              lVar13 = *plVar4;
            }
            UNLOCK();
            if (*(longlong *)((longlong)auStack_68 + lVar9 + 0x4ed8) == lVar13) break;
            *(longlong *)((longlong)auStack_68 + lVar9 + 0x4ed8) = lVar13;
          }
        }
      }
    }
    else {
      plVar3 = (longlong *)(param_1 + 0x2aa8);
      do {
        if ((uVar15 & 0xff0000) == 0) break;
        LOCK();
        uVar7 = *(uint *)(param_1 + 0x2a98);
        bVar19 = uVar15 == uVar7;
        if (bVar19) {
          *(uint *)(param_1 + 0x2a98) = uVar15 - 0x10000;
          uVar7 = uVar15;
        }
        else {
        }
        UNLOCK();
        if (bVar19) {
          lVar13 = *plVar3;
          do {
            *(longlong *)((longlong)auStack_68 + lVar9 + 0x4ed8) = lVar13;
            while (lVar13 < 0) {
              *(undefined **)(puVar16 + lVar10 + -0x28) = &UNK_141be396b;
              cVar6 = FUN_1400062d0(plVar3,1,(longlong)auStack_68 + lVar9 + 0x4ed8);
              if (cVar6 != '\0') goto code_r0x000141be3992;
              lVar13 = *(longlong *)((longlong)auStack_68 + lVar9 + 0x4ed8);
            }
            LOCK();
            if (lVar13 == *plVar3) {
              *plVar3 = lVar13 + 0x100000000;
            }
            else {
              lVar13 = *plVar3;
            }
            UNLOCK();
          } while (*(longlong *)((longlong)auStack_68 + lVar9 + 0x4ed8) != lVar13);
        }
        else {
          uVar15 = uVar7;
        }
code_r0x000141be3992:
      } while (!bVar19);
    }
  }
code_r0x000141be386d:
  LOCK();
  *(short *)(param_1 + 0x20ba8) = *(short *)(param_1 + 0x20ba8) + -1;
  UNLOCK();
  puVar16[lVar10 + -0x10] = *(undefined1 *)((longlong)auStack_68 + lVar9 + 0x4ed4);
  puVar16[lVar10 + -8] = 0;
  *(undefined **)(puVar16 + lVar10 + -0x38) = &UNK_141be38a9;
  FUN_144bb2d60(param_1,param_2,(longlong)auStack_68 + lVar9 + 0x28,
                (longlong)auStack_68 + lVar9 + 0x4e40);
  *(undefined **)(puVar16 + lVar10 + -0x28) = &UNK_141be38b8;
  FUN_140322b60(param_1,param_2);
  LOCK();
  *(undefined4 *)((longlong)auStack_68 + lVar9 + 0x4e44) = 0;
  UNLOCK();
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    *(undefined **)(puVar16 + lVar10 + -0x28) = &UNK_141be38e9;
    FUN_1455db994();
  }
  *(undefined1 *)(lVar5 + 0x1384) = 0;
  return;
}

