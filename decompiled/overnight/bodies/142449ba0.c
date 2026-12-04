/* 142449ba0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142449ba0(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  longlong *plVar3;
  undefined1 auStack_20 [16];
  
  uVar1 = *param_1;
  if (uVar1 != 0x1ffff) {
    uVar2 = *(uint *)(_DAT_1499fc8f0[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if ((((uVar1 ^ uVar2) < 0x20000) &&
        ((uVar2 & *(uint *)(_DAT_1499fc8f0 + 6)) == *(uint *)(_DAT_1499fc8f0 + 6))) &&
       (*_DAT_1499fc8f0 != 0)) {
      plVar3 = (longlong *)
               (*_DAT_1499fc8f0 + (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_1499fc8f0[1]));
      *(undefined1 *)((longlong)plVar3 + 0x14) = 9;
      JumpTo_1400050a0_140073530
                (auStack_20,*(ulonglong *)((longlong)plVar3 + 0xc),
                 *(ulonglong *)((longlong)plVar3 + 0xc) >> 0x20);
      FUN_1414a4810(auStack_20);
      (**(code **)(*plVar3 + 0x30))(plVar3);
      return;
    }
  }
  return;
}

