/* 14262c210 | Ghidra decompilation */

void FUN_14262c210(char param_1)

{
  longlong *plVar1;
  ulonglong uVar2;
  char cVar3;
  undefined4 uVar4;
  longlong lVar5;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [36];
  undefined4 auStack_84 [6];
  uint uStack_6c;
  ulonglong uStack_68;
  longlong alStack_60 [8];
  
  uVar4 = 0x6624fb2c;
  if (param_1 != '\0') {
    uVar4 = 0x50614c79;
  }
  FUN_145eb7ae0(auStack_a8,uVar4);
  uStack_68 = 8;
  FUN_141b43c00(&uStack_68);
  uVar2 = uStack_68 >> 0x20;
  if (uVar2 != 0) {
    lVar5 = 0;
    do {
      plVar1 = *(longlong **)((longlong)alStack_60 + lVar5);
      if (plVar1 != (longlong *)0x0) {
        cVar3 = (**(code **)(*plVar1 + 0x38))(plVar1);
        if (cVar3 != '\0') {
          if (5 < uStack_6c) break;
          FUN_14085ece0(&uStack_ac,plVar1);
          auStack_84[uStack_6c] = uStack_ac;
          uStack_6c = uStack_6c + 1;
        }
      }
      lVar5 = lVar5 + 8;
    } while (uVar2 * 8 != lVar5);
  }
  FUN_140bb9650(auStack_a8);
  return;
}

