/* 142cb8800 | Ghidra decompilation */

undefined8 FUN_142cb8800(undefined8 *param_1,longlong param_2)

{
  ushort uVar1;
  uint uVar2;
  longlong *plVar3;
  char cVar4;
  longlong lVar5;
  longlong lVar6;
  undefined2 *puVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  
  plVar3 = (longlong *)*param_1;
  cVar4 = FUN_144ff8f50(param_2);
  if (cVar4 == '\0') {
    lVar6 = *(longlong *)(param_2 + 0x20);
    cVar4 = FUN_144e72d10(lVar6);
    if (cVar4 == '\0') {
      uVar9 = *(undefined4 *)(param_2 + 0x9c);
      lVar5 = FUN_14515da00(*(undefined1 *)(param_2 + 0x30),uVar9);
      if (((((lVar5 == 0) && (1 < (byte)(*(char *)(param_2 + 0xfa) - 7U))) &&
           (cVar4 = FUN_1451bb770(*(undefined4 *)(lVar6 + 0x5c)), cVar4 == '\0')) &&
          ((cVar4 = FUN_144ec4150(uVar9), cVar4 == '\0' && ((*(byte *)(lVar6 + 0x404) & 2) == 0))))
         && (lVar6 = FUN_144e24670(uVar9), lVar6 != 0)) {
        lVar5 = (**(code **)(*plVar3 + 0x70))(plVar3);
        if (lVar5 == 0) {
          uVar9 = *(undefined4 *)(param_2 + 0x9c);
        }
        else {
          uVar1 = *(ushort *)(lVar5 + 8);
          if (((uVar1 & 1) == 0) && ((*(byte *)(lVar6 + 0x12) & 0x20) != 0)) {
            return 0;
          }
          uVar9 = *(undefined4 *)(param_2 + 0x9c);
          lVar5 = FUN_144db6340(uVar9);
          if (lVar5 != 0) {
            if (((uVar1 & 2) != 0) &&
               (cVar4 = FUN_1401a2a90(lVar5 + 0x680,0xc703db5f), cVar4 != '\0')) {
              return 0;
            }
            cVar4 = FUN_1401a2a90(lVar5 + 0x680,0x4fadee09);
            if (cVar4 != '\0') {
              return 0;
            }
            cVar4 = FUN_1401a2a90(lVar5 + 0x680,0x86f26a9f);
            if (cVar4 != '\0') {
              return 0;
            }
          }
        }
        puVar7 = (undefined2 *)FUN_144f85630(uVar9);
        if (((((puVar7 != (undefined2 *)0x0) &&
              (cVar4 = FUN_144eb5740(*puVar7,puVar7[4]), cVar4 != '\0')) &&
             ((lVar5 = FUN_144ef6310(uVar9), lVar5 == 0 || ((*(byte *)(lVar5 + 0x10) & 8) == 0))))
            && (((uVar2 = *(uint *)(lVar6 + 0x10), (uVar2 >> 0xe & 1) == 0 &&
                 ((*(byte *)(lVar6 + 0x14) & 8) == 0)) &&
                ((lVar6 = FUN_144e24640(uVar9), lVar6 == 0 ||
                 ((*(uint *)(lVar6 + 0x644) & 0x8000080) == 0)))))) &&
           ((lVar6 = FUN_144fe39f0(uVar9), lVar6 != 0 &&
            ((uVar2 & 0x40) == 0 && (*(uint *)(lVar6 + 0x60) & 2) == 0)))) {
                    /* WARNING: Could not recover jumptable at 0x00014186c38a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar8 = (**(code **)(*plVar3 + 0xd0))(plVar3,param_2);
          return uVar8;
        }
      }
    }
  }
  return 0;
}

