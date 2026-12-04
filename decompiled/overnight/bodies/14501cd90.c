/* 14501cd90 | Ghidra decompilation */

undefined8 thunk_FUN_140150110(longlong *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  int *piVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  undefined1 auStack_60 [32];
  undefined8 uStack_40;
  
  if ((char)param_1[6] == '\x04') {
    uVar6 = AddressAt_10_144e3bfa0();
    lVar7 = JumpTo_144e8f440_144e8f430(uVar6,uRam000000014999e9fc);
    uVar6 = 3;
    if (lVar7 == 0) {
      if ((((*(uint *)((longlong)param_1 + 0xb4) & 0x3e) == 0x18) ||
          (cVar4 = (**(code **)(*param_1 + 0x50))(param_1), cVar4 != '\0')) &&
         (bVar3 = EntityHasAnyModelTag(param_1,(ulonglong *)&ModelTagMask_AutoSpawnPropContainer),
         bVar3)) {
        return 3;
      }
code_r0x000140150195:
      uVar6 = 1;
    }
  }
  else {
    if ((char)param_1[6] == '\x02') {
      uVar1 = *(undefined4 *)((longlong)param_1 + 0x9c);
      piVar5 = (int *)FUN_14558e540(uVar1);
      if ((char)piVar5[1] == '\0') {
        if (*piVar5 != 0) {
          return 1;
        }
        lVar7 = FUN_144e68150(uVar1);
        if ((lVar7 != 0) && (uVar2 = *(uint *)(lVar7 + 0x314), (ulonglong)uVar2 != 0)) {
          lVar7 = *(longlong *)(lVar7 + 0x318);
          lVar8 = 0;
          do {
            uVar6 = *(undefined8 *)(lVar7 + lVar8);
            FUN_140ac0760(auStack_60);
            cVar4 = FUN_144e682e0(uVar6,auStack_60);
            if ((cVar4 != '\0') && (piVar5 = (int *)FUN_140ac0740(uStack_40), *piVar5 != 0))
            goto code_r0x000140150195;
            lVar8 = lVar8 + 8;
          } while ((ulonglong)uVar2 * 8 != lVar8);
        }
      }
    }
    uVar6 = 2;
  }
  return uVar6;
}

