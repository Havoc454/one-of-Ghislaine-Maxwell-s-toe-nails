/* 144d06760 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144d06760(undefined8 param_1,undefined8 param_2,longlong param_3,undefined8 param_4,
                  uint param_5,longlong param_6)

{
  int *piVar1;
  longlong lVar2;
  undefined *puVar3;
  ulonglong uVar4;
  undefined2 auStack_7c [2];
  longlong lStack_78;
  undefined *puStack_70;
  undefined8 uStack_68;
  
  lVar2 = *(longlong *)(param_3 + 0x10);
  FUN_1445d62e0(&puStack_70,_DAT_14abcc310);
  if (param_5 != 0) {
    uVar4 = (ulonglong)param_5;
    do {
      FUN_140d5fa90(param_6,&lStack_78,auStack_7c);
      if ((char)lStack_78 != '\x01') goto code_r0x000144d19e64;
      FUN_1445d63b0(&puStack_70,auStack_7c[0]);
      param_6 = param_6 + 0x20;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  puVar3 = &UNK_14678d1bb;
  if (puStack_70 != (undefined *)0x0) {
    puVar3 = puStack_70;
  }
  lVar2 = FUN_140ea9560(*(undefined8 *)
                         (*(longlong *)(*(longlong *)(*(longlong *)(lVar2 + 0x28) + 0x98) + 0x10) +
                         0x218),puVar3,uStack_68);
  *(int *)(lVar2 + 0x18) = *(int *)(lVar2 + 0x18) + 1;
  lStack_78 = lVar2;
  FUN_1412c7770(param_4);
  piVar1 = (int *)(lVar2 + 0x18);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    FUN_140d0a190(lVar2);
  }
code_r0x000144d19e64:
  FUN_1445d6390(puStack_70);
  return;
}

