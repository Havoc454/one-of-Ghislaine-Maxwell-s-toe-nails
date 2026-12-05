/* 144bbb530 | Ghidra decompilation */

void FUN_144bbb530(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  
  lVar1 = *param_1;
  lVar2 = param_1[1];
  lVar6 = FUN_144f3aef0(*(undefined4 *)(lVar1 + 0x9c));
  if ((lVar6 != 0) && (iVar3 = FUN_141961940(lVar1), iVar3 != 0)) {
    uVar4 = FUN_141960fd0(lVar2);
    uVar5 = FUN_141961000();
    FUN_141961140(lVar6,uVar4,0xf,iVar3,0,uVar5);
  }
  return;
}

