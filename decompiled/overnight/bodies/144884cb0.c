/* 144884cb0 | Ghidra decompilation */

void FUN_144884cb0(undefined8 *param_1,undefined8 param_2,longlong param_3)

{
  ushort uVar1;
  uint uVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined8 uVar5;
  char cVar6;
  byte bVar7;
  int iVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  uint uVar12;
  ulonglong in_stack_ffffffffffffffa8;
  undefined *puStack_40;
  undefined8 uStack_38;
  
  plVar4 = (longlong *)*param_1;
  if (((byte)(*(char *)(param_3 + 0xfa) - 0xcU) < 3) &&
     (lVar10 = FUN_1405ef460(*(undefined4 *)(param_3 + 0x9c)), lVar10 != 0)) {
    *(byte *)(lVar10 + 0x14) = *(byte *)(lVar10 + 0x14) | 0x20;
  }
  lVar10 = FUN_144fe39f0(*(undefined4 *)(param_3 + 0x9c));
  if (lVar10 != 0) {
    *(byte *)(lVar10 + 0x5d0) = *(byte *)(lVar10 + 0x5d0) | 1;
  }
  iVar8 = *(int *)(plVar4[1] + 0x70);
  if ((iVar8 != 0) && (lVar10 = *(longlong *)(param_3 + 0x20), lVar10 != 0)) {
    uVar1 = *(ushort *)(lVar10 + 0x168);
    if (uVar1 != 0) {
      uVar5 = *(undefined8 *)(lVar10 + 0x160);
      uVar12 = 0;
      do {
        lVar10 = FUN_143775250(uVar5,uVar1,uVar12);
        if (*(int *)(lVar10 + 0x20) == iVar8) {
          lVar11 = FUN_144eb3780(*(undefined4 *)(param_3 + 0x9c));
          if (lVar11 != 0) {
            in_stack_ffffffffffffffa8 = 0;
            iVar8 = FUN_1411f9eb0(lVar11 + 0x40,1,1,1,0);
            if ((iVar8 == 0) &&
               (lVar11 = FUN_14205f070(*(undefined1 *)(param_3 + 0x30),
                                       *(undefined4 *)(param_3 + 0x9c)), lVar11 != 0)) {
              FUN_140d7c090(lVar11,lVar10);
            }
          }
          break;
        }
        uVar12 = uVar12 + 1;
      } while (uVar1 != uVar12);
    }
  }
  lVar10 = plVar4[1];
  if (((*(char *)(lVar10 + 0x78) != '\0') ||
      (((*(int *)((longlong)plVar4 + 0x414) != 0 &&
        (lVar11 = FUN_144dc1e60(*(undefined4 *)(param_3 + 0x9c)), *(int *)(lVar11 + 4) != 0)) ||
       (*(int *)(lVar10 + 0x90) != 0)))) &&
     (cVar6 = FUN_145006a50(*(undefined4 *)(param_3 + 0x9c)), cVar6 == '\0')) {
    FUN_143d48800(param_3);
  }
  *(undefined4 *)(plVar4 + 0x87) = 0xffffffff;
  FUN_140b21980(plVar4 + 0x88);
  FUN_140cea7c0(plVar4,param_3,1,1,in_stack_ffffffffffffffa8 & 0xffffffff00000000);
  lVar10 = FUN_1453597d0(plVar4[9]);
  if ((lVar10 != 0) && (lVar10 = FUN_1401ef860(lVar10), lVar10 != 0)) {
    puStack_40 = (undefined *)((ulonglong)puStack_40 & 0xffffffff00000000);
    uStack_38 = 0;
    FUN_140092f40(&puStack_40,0xeb676ad,*(undefined8 *)(*(longlong *)(lVar10 + 8) + 0x18));
    bVar7 = FUN_14505bd10((ulonglong)puStack_40 & 0xffffffff);
    *(uint *)(plVar4 + 0x86) = (*(uint *)(plVar4 + 0x86) & 0xfffffffd) + (uint)bVar7 * 2;
  }
  if (((*(byte *)(plVar4[1] + 0x68) & 1) != 0) &&
     (lVar10 = FUN_144e68150(*(undefined4 *)(param_3 + 0x9c)), lVar10 != 0)) {
    FUN_143d457e0(lVar10,0,0);
    *(byte *)(plVar4 + 0x86) = *(byte *)(plVar4 + 0x86) | 8;
  }
  uVar12 = *(uint *)(plVar4 + 0x22);
  uVar9 = (ulonglong)uVar12 & 0x1ffff;
  if ((((uVar9 != 0x1ffff) &&
       (plVar3 = *(longlong **)((ulonglong)(uVar12 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
       plVar3 != (longlong *)0x0)) &&
      (uVar2 = *(uint *)(plVar3[5] + uVar9 * 4), (uVar2 >> 0x11 & 0x3ff) == uVar12 >> 0x16)) &&
     (((uVar2 & *(uint *)(plVar3 + 6)) == *(uint *)(plVar3 + 6) && (*plVar3 != 0)))) {
    puStack_40 = &UNK_1418d3c18;
    lVar10 = FUN_144eda390(*(undefined4 *)
                            (*plVar3 + 0x9c + (ulonglong)(uint)((int)uVar9 * (int)plVar3[1])));
    if (lVar10 != 0) {
      cVar6 = *(char *)(lVar10 + 0xfc);
      puStack_40 = &UNK_1418d3c2d;
      FUN_1418d3c60(plVar4,0);
      if ('\0' < cVar6) {
        return;
      }
      goto code_r0x0001418d3c31;
    }
  }
  puStack_40 = &UNK_1418d3c4f;
  FUN_1418d3c60(plVar4,0);
code_r0x0001418d3c31:
                    /* WARNING: Could not recover jumptable at 0x0001418d3c3e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar4 + 0x218))(plVar4);
  return;
}

