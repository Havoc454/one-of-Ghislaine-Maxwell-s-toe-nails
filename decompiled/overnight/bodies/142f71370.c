/* 142f71370 | Ghidra decompilation */

void FUN_142f71370(int param_1)

{
  ushort uVar1;
  undefined8 *puVar2;
  uint uVar3;
  char cVar4;
  ulonglong uVar5;
  uint uVar6;
  longlong lVar7;
  uint uVar8;
  longlong lVar9;
  longlong *plVar10;
  longlong lVar11;
  longlong lVar12;
  
  if ((param_1 != 8) && (param_1 != 1)) {
    return;
  }
  if ((ulonglong)uRam0000000147efe944 == 0) {
    LOCK();
    uRam0000000147eff0a0 = 0;
    UNLOCK();
  }
  else {
    lVar7 = lRam0000000147efe948 + (ulonglong)uRam0000000147efe944 * 0x28;
    lVar9 = lRam0000000147efe948;
    do {
      uVar1 = *(ushort *)(*(longlong *)(lVar9 + 0x10) + 0x10);
      if (uVar1 != 0) {
        lVar11 = *(longlong *)(*(longlong *)(lVar9 + 0x10) + 8);
        lVar12 = 0;
        do {
          plVar10 = *(longlong **)(lVar11 + lVar12);
          if (plVar10 != (longlong *)0x0) {
            (**(code **)(*plVar10 + 0x20))();
          }
          lVar12 = lVar12 + 8;
        } while ((ulonglong)uVar1 * 8 != lVar12);
      }
      lVar11 = lRam0000000147efe948;
      lVar9 = lVar9 + 0x28;
    } while (lVar9 != lVar7);
    uVar5 = (ulonglong)uRam0000000147efe944;
    LOCK();
    uRam0000000147eff0a0 = 0;
    UNLOCK();
    if (uVar5 != 0) {
      lVar7 = 0;
      do {
        *(undefined4 *)(lVar11 + 4 + lVar7) = 0;
        if (*(longlong *)(lVar11 + 8 + lVar7) != 0) {
          FreeGameMemory();
        }
        *(undefined4 *)(lVar11 + lVar7) = 0;
        *(undefined8 *)(lVar11 + 8 + lVar7) = 0;
        lVar7 = lVar7 + 0x28;
      } while (uVar5 * 0x28 != lVar7);
    }
  }
  lVar7 = lRam0000000147efe938;
  uRam0000000147efe944 = 0;
  uVar6 = uRam0000000147efe930 * 0x10;
  if (uVar6 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar8 & 0xf) +
                                  (ulonglong)(uVar8 >> 4) * 0x110 + lRam0000000147efe938)))
      goto code_r0x000142f714a6;
      uVar8 = uVar8 + 1;
    } while (uVar6 != uVar8);
    uVar8 = uVar6;
  }
code_r0x000142f714a6:
  lVar11 = (ulonglong)(uRam0000000147efe930 & 0xfffffff) * 0x110;
  uVar5 = (ulonglong)((uVar8 & 0xf) << 4);
  lVar9 = (ulonglong)(uVar8 >> 4) * 0x110;
  if (lVar9 + uVar5 != lVar11) {
    lVar9 = lVar9 + 0x10 + uVar5;
    do {
      lVar9 = *(longlong *)(lVar7 + 8 + lVar9);
      if (lVar9 != 0) {
        FUN_145abce50(lVar9);
        FreeGameMemory(lVar9,0x20);
      }
      uVar3 = uVar6;
      if (uVar8 != uVar6) {
        do {
          while( true ) {
            uVar8 = uVar8 + 1;
            if (uVar6 <= uVar8) break;
            uVar3 = uVar8;
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar8 & 0xf) +
                                        (ulonglong)(uVar8 >> 4) * 0x110 + lVar7)))
            goto code_r0x000142f7151e;
          }
        } while (uVar8 != uVar6);
        uVar3 = uVar6;
      }
code_r0x000142f7151e:
      uVar8 = uVar3;
      lVar9 = (ulonglong)(uVar8 >> 4) * 0x110 + 0x10 + (ulonglong)((uVar8 & 0xf) << 4);
    } while (lVar9 != lVar11 + 0x10);
  }
  lVar7 = lRam0000000147efe938;
  if (uRam0000000147efe930 != 0) {
    uVar5 = (ulonglong)uRam0000000147efe930;
    lVar9 = 0;
    do {
      if (!SBORROW1('\0',*(char *)(lVar7 + lVar9))) {
        *(undefined1 *)(lVar7 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 1 + lVar9))) {
        *(undefined1 *)(lVar7 + 1 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 2 + lVar9))) {
        *(undefined1 *)(lVar7 + 2 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 3 + lVar9))) {
        *(undefined1 *)(lVar7 + 3 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 4 + lVar9))) {
        *(undefined1 *)(lVar7 + 4 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 5 + lVar9))) {
        *(undefined1 *)(lVar7 + 5 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 6 + lVar9))) {
        *(undefined1 *)(lVar7 + 6 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 7 + lVar9))) {
        *(undefined1 *)(lVar7 + 7 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 8 + lVar9))) {
        *(undefined1 *)(lVar7 + 8 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 9 + lVar9))) {
        *(undefined1 *)(lVar7 + 9 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 10 + lVar9))) {
        *(undefined1 *)(lVar7 + 10 + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xb + lVar9))) {
        *(undefined1 *)(lVar7 + 0xb + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xc + lVar9))) {
        *(undefined1 *)(lVar7 + 0xc + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xd + lVar9))) {
        *(undefined1 *)(lVar7 + 0xd + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xe + lVar9))) {
        *(undefined1 *)(lVar7 + 0xe + lVar9) = 0x80;
      }
      if (!SBORROW1('\0',*(char *)(lVar7 + 0xf + lVar9))) {
        *(undefined1 *)(lVar7 + 0xf + lVar9) = 0x80;
      }
      lVar9 = lVar9 + 0x110;
    } while (uVar5 * 0x110 != lVar9);
  }
  lVar7 = lRam0000000147efe958;
  uRam0000000147efe934 = 0;
  uVar5 = (ulonglong)uRam0000000147efe954;
  if (uVar5 != 0) {
    lVar9 = 0;
    do {
      plVar10 = *(longlong **)(lVar7 + lVar9);
      cVar4 = (**(code **)(*plVar10 + 0x18))(plVar10);
      if (cVar4 != '\0') {
        (**(code **)*plVar10)(plVar10,1);
      }
      lVar9 = lVar9 + 8;
    } while (uVar5 * 8 != lVar9);
  }
  FUN_142ef4c50();
  FUN_140c99be0(0x147efe970);
  if ((ulonglong)uRam0000000147efe964 != 0) {
    plVar10 = (longlong *)(lRam0000000147efe968 + 0x10);
    lVar7 = (ulonglong)uRam0000000147efe964 * 0x30;
    do {
      if (*plVar10 != 0) {
        FUN_1450cb0e0(*plVar10,plVar10);
      }
      *plVar10 = 0;
      plVar10 = plVar10 + 6;
      lVar7 = lVar7 + -0x30;
    } while (lVar7 != 0);
  }
  uRam0000000147efe964 = 0;
  if (lRam0000000147efe968 != 0) {
    FreeGameMemory(lRam0000000147efe968);
  }
  lRam0000000147efe968 = 0;
  uRam0000000147efe960 = 0;
  uRam0000000147efe954 = 0;
  if (lRam0000000147efe958 != 0) {
    FreeGameMemory();
  }
  lRam0000000147efe958 = 0;
  uRam0000000147efe950 = 0;
  FUN_142f71750();
  uRam0000000147efeab0 = 0xff;
  FUN_142f719a0();
  FUN_142f71a00();
  FUN_142f71a20();
  uVar5 = uRam0000000147eff460 >> 0x20;
  if (uVar5 != 0) {
    lVar7 = 0;
    do {
      puVar2 = *(undefined8 **)(lVar7 + 0x147eff468);
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)(puVar2,1);
      }
      lVar7 = lVar7 + 8;
    } while (uVar5 * 8 != lVar7);
  }
  uRam0000000147eff460 = 5;
  uRam0000000147eff2c8 = 100;
  return;
}

