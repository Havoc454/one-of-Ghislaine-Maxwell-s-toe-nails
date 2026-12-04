/* 142449840 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142449840(uint *param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  longlong *plVar3;
  uint uStack_7c;
  undefined1 auStack_78 [16];
  uint *puStack_68;
  undefined *puStack_60;
  code *pcStack_58;
  code *pcStack_50;
  uint *puStack_48;
  undefined *puStack_40;
  code *pcStack_38;
  code *pcStack_30;
  
  uVar2 = *param_1;
  if (uVar2 != 0x1ffff) {
    uVar1 = *(uint *)(_DAT_1499fc8f0[5] + (ulonglong)(uVar2 & 0x1ffff) * 4);
    if ((((uVar2 ^ uVar1) < 0x20000) &&
        ((uVar1 & *(uint *)(_DAT_1499fc8f0 + 6)) == *(uint *)(_DAT_1499fc8f0 + 6))) &&
       (*_DAT_1499fc8f0 != 0)) {
      plVar3 = (longlong *)
               (*_DAT_1499fc8f0 + (ulonglong)((uVar2 & 0x1ffff) * (int)_DAT_1499fc8f0[1]));
      *(undefined1 *)((longlong)plVar3 + 0x14) = 4;
      JumpTo_1400050a0_140073530
                (auStack_78,*(undefined4 *)param_2,*(undefined4 *)((longlong)param_2 + 4));
      FUN_140522190(auStack_78);
      uVar2 = (uint)((ulonglong)((longlong)plVar3 - *_DAT_1499fc8f0) /
                    (ulonglong)*(uint *)(_DAT_1499fc8f0 + 1)) & 0x1ffff;
      puStack_40 = &UNK_142449a10;
      pcStack_38 = FUN_1413b41f0;
      pcStack_30 = NoOp_140004380;
      uVar2 = *(uint *)(_DAT_1499fc8f0[5] + (ulonglong)uVar2 * 4) & 0xfffe0000 | uVar2;
      uStack_7c = uVar2;
      puStack_48 = &uStack_7c;
      FUN_1414b51b0(auStack_78,0);
      puStack_60 = &UNK_142449a60;
      pcStack_58 = FUN_1413b41f0;
      pcStack_50 = NoOp_140004380;
      uStack_7c = uVar2;
      puStack_68 = &uStack_7c;
      FUN_1414b51b0(auStack_78,5);
      *(undefined8 *)((longlong)plVar3 + 0xc) = *param_2;
      (**(code **)(*plVar3 + 0x10))(plVar3);
      return;
    }
  }
  return;
}

