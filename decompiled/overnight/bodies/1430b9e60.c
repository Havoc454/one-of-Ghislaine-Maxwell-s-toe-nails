/* 1430b9e60 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000141216157) */
/* WARNING: Removing unreachable block (ram,0x000141216168) */
/* WARNING: Removing unreachable block (ram,0x000141216176) */
/* WARNING: Removing unreachable block (ram,0x000141216181) */
/* WARNING: Removing unreachable block (ram,0x00014121618f) */

undefined8 FUN_1430b9e60(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 auVar3 [16];
  
  lVar1 = *param_1;
  lVar2 = FUN_1450449c0(*(undefined4 *)(lVar1 + 0x9c));
  if (lVar2 != 0) {
    auVar3._8_8_ = 0;
    auVar3._0_8_ = *(ulonglong *)(lVar2 + 0x10);
    auVar3 = vpmovzxdq_avx(auVar3);
    auVar3 = vpsllq_avx(auVar3,0x3f);
    if ((SUB161(auVar3 >> 0x3f,0) & 1) != 0 || auVar3[0xf] < '\0') {
      return 0;
    }
  }
  lVar2 = FUN_144e258f0(lVar1);
  if ((lVar2 != 0) && (*(int *)(lVar2 + 0x10) != 0)) {
    FUN_1454355a0(lVar2,1);
  }
  lVar2 = FUN_144e258a0(lVar1);
  if (lVar2 == 0) {
    FUN_140ae0b10(lVar1,0);
  }
  FUN_144e258a0(lVar1);
  return 0;
}

