/* 1402e3a60 | Ghidra decompilation */

undefined8 FUN_1402e3a60(undefined8 param_1,longlong *param_2)

{
  uint uVar1;
  uint uVar2;
  longlong *plVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  longlong lVar6;
  
  uVar5 = 0;
  if ((*(byte *)((longlong)param_2 + 199) & 0xfe) == 2) {
    uVar4 = 0;
  }
  else {
    if (lRam000000014ab760c8 != 0) {
      uVar5 = 0;
      if (*param_2 != 0) {
        uVar1 = *(uint *)(*param_2 + 4);
        uVar5 = (ulonglong)uVar1 & 0x1ffff;
        if ((uVar5 != 0x1ffff) &&
           (plVar3 = *(longlong **)((ulonglong)(uVar1 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
           plVar3 != (longlong *)0x0)) {
          uVar2 = *(uint *)(plVar3[5] + uVar5 * 4);
          lVar6 = (ulonglong)(uint)((int)plVar3[1] * (int)uVar5) + *plVar3;
          uVar5 = 0;
          if (uVar1 >> 0x16 != (uVar2 >> 0x11 & 0x3ff) ||
              (uVar2 & *(uint *)(plVar3 + 6)) != *(uint *)(plVar3 + 6)) {
            lVar6 = 0;
          }
          if (lRam000000014ab760c8 == lVar6) {
            return 0;
          }
        }
      }
    }
    uVar4 = CONCAT71((int7)(uVar5 >> 8),(*(byte *)((longlong)param_2 + 0x25c) & 0x10) == 0);
  }
  return uVar4;
}

