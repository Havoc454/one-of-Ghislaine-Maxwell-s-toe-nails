/* 142449a10 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142449a10(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  longlong *plVar4;
  
  uVar1 = *param_1;
  if (uVar1 != 0x1ffff) {
    uVar2 = *(uint *)(_DAT_1499fc8f0[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if ((((uVar1 ^ uVar2) < 0x20000) &&
        ((uVar2 & *(uint *)(_DAT_1499fc8f0 + 6)) == *(uint *)(_DAT_1499fc8f0 + 6))) &&
       (*_DAT_1499fc8f0 != 0)) {
      plVar4 = (longlong *)
               (*_DAT_1499fc8f0 + (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_1499fc8f0[1]));
      lVar3 = (**(code **)(*plVar4 + 8))();
      if (lVar3 != 0) {
        lVar3 = FUN_144f20ff0(*(undefined4 *)(lVar3 + 0x9c));
        if (lVar3 != 0) {
          *(undefined1 *)((longlong)plVar4 + 0x14) = 6;
          FUN_1413399f0(lVar3,*(undefined8 *)((longlong)plVar4 + 0xc));
                    /* WARNING: Could not recover jumptable at 0x000142449aee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*plVar4 + 0x20))(plVar4);
          return;
        }
      }
      *(undefined1 *)((longlong)plVar4 + 0x14) = 1;
      return;
    }
  }
  return;
}

