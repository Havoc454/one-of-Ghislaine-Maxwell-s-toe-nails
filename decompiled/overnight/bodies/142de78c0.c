/* 142de78c0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000142dda97d) */
/* WARNING: Removing unreachable block (ram,0x000142dda9d5) */
/* WARNING: Removing unreachable block (ram,0x000142dda9e5) */
/* WARNING: Removing unreachable block (ram,0x000142dda9f0) */
/* WARNING: Removing unreachable block (ram,0x000142ddaa26) */
/* WARNING: Removing unreachable block (ram,0x000142dda9fb) */
/* WARNING: Removing unreachable block (ram,0x000142ddaa2b) */

void FUN_142de78c0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  longlong lVar5;
  longlong lVar6;
  int iStack_48;
  int aiStack_44 [3];
  undefined8 in_stack_ffffffffffffffe0;
  
  lVar2 = *param_1;
  lVar3 = param_1[1];
  cVar4 = FUN_140ae4010(*(undefined4 *)(lVar2 + 0x214),
                        CONCAT71((int7)((ulonglong)lVar3 >> 8),*(undefined1 *)(lVar2 + 0x48d)));
  if (((cVar4 == '\0') || (FUN_142ddbc90(lVar2,lVar3), lVar3 == 0)) ||
     (FUN_140ae4080(*(undefined4 *)(lVar2 + 0x294),*(undefined4 *)(lVar2 + 0x2b8),aiStack_44 + 10),
     (int)((ulonglong)in_stack_ffffffffffffffe0 >> 0x20) == 0)) {
    return;
  }
  lVar5 = (longlong)iRam000000014ab76970;
  if (lVar5 != 0) {
    lVar6 = 0;
    do {
      lVar1 = *(longlong *)(lVar6 + 0x14ab767f0);
      if (*(int *)(lVar2 + 0x184) != *(int *)(lVar1 + 0x184)) {
        FUN_140ae4080(*(undefined4 *)(lVar2 + 0x294),*(undefined4 *)(lVar2 + 0x2b8),aiStack_44);
        FUN_140ae4080(*(undefined4 *)(lVar1 + 0x294),*(undefined4 *)(lVar1 + 0x2b8),&iStack_48);
        if (aiStack_44[0] == iStack_48) {
          FUN_142ddbff0(lVar1,lVar3,lVar2);
        }
      }
      lVar6 = lVar6 + 8;
    } while (lVar5 * 8 != lVar6);
  }
  return;
}

