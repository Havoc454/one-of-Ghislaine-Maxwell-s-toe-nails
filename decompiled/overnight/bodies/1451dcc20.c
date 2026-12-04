/* 1451dcc20 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1451dcc20(longlong param_1)

{
  short *psVar1;
  longlong lVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  short *psVar8;
  longlong unaff_GS_OFFSET;
  code *pcStack_50;
  undefined8 uStack_48;
  
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar2 = (*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index];
    psVar8 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
    *psVar8 = *psVar8 + 1;
    if (*(char *)(lVar2 + 8) != '\0') goto code_r0x0001451dcc78;
    FUN_1455db994();
    lVar2 = (*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index];
    psVar8 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12e8);
    *psVar8 = *psVar8 + 1;
    if (*(char *)(lVar2 + 8) == '\0') {
      FUN_1455db994();
    }
  }
  else {
    psVar8 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
    *psVar8 = *psVar8 + 1;
code_r0x0001451dcc78:
    lVar2 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    psVar8 = (short *)(lVar2 + 0x12e8);
    *psVar8 = *psVar8 + 1;
    psVar8 = (short *)(lVar2 + 0x12e8);
  }
  lVar2 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  psVar1 = (short *)(lVar2 + 0x1382);
  *psVar1 = *psVar1 + 1;
  if (DAT_14a95dea8 == '\x01') {
    bVar5 = (*(byte *)(param_1 + 0x20bac) & 2) >> 1;
  }
  else {
    bVar5 = 1;
  }
  pcStack_50 = (code *)0x0;
  cVar3 = FUN_1403228d0(param_1,&pcStack_50,&uStack_48,0);
  if (cVar3 != '\0') {
    do {
      if (pcStack_50 == (code *)&UNK_145f35b50) {
        uVar6 = 1;
        uVar7 = 1;
code_r0x0001451dcdaa:
        FUN_140322d70(param_1,uStack_48,uVar6,uVar7);
      }
      else {
        if (pcStack_50 == FUN_145f35b60) {
          uVar6 = 0;
          uVar7 = 0;
          goto code_r0x0001451dcdaa;
        }
        if (pcStack_50 == thunk_FUN_1451dcf50) {
          FUN_1451dcf50(param_1);
        }
        else {
          (*pcStack_50)(param_1,uStack_48);
        }
      }
      cVar3 = FUN_1403228d0(param_1,&pcStack_50);
    } while (cVar3 != '\0');
  }
  if ((bVar5 == 0) &&
     (*(int *)(param_1 + 0x125c) == *(int *)(param_1 + 0x1254) - *(int *)(param_1 + 0x2a94))) {
    bVar4 = 0;
    LOCK();
    bVar5 = *(byte *)(param_1 + 0x20b43);
    if (bVar5 == 0) {
      *(byte *)(param_1 + 0x20b43) = 1;
    }
    else {
      bVar4 = bVar5;
    }
    UNLOCK();
    if ((bVar4 & 1) == 0) {
      cVar3 = FUN_1451dcfd0(param_1);
      if (cVar3 == '\0') {
        FUN_140323250(param_1 + 0x20bab,param_1 + 0x20ba8);
      }
      FUN_1406cc030();
      do {
        bVar4 = 0;
        LOCK();
        bVar5 = *(byte *)(param_1 + 0x20b44);
        if (bVar5 == 0) {
          *(byte *)(param_1 + 0x20b44) = 1;
        }
        else {
          bVar4 = bVar5;
        }
        UNLOCK();
      } while ((bVar4 & 1) != 0);
      cVar3 = FUN_1403228d0(param_1,&pcStack_50,&uStack_48,0);
      if (cVar3 != '\0') {
        do {
          (*pcStack_50)(param_1,uStack_48);
          cVar3 = FUN_1403228d0(param_1,&pcStack_50,&uStack_48,0);
        } while (cVar3 != '\0');
      }
    }
  }
  psVar1 = (short *)(lVar2 + 0x1382);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    lVar2 = *(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8);
    *psVar1 = *psVar1 + -1;
    if (*(char *)(lVar2 + 8) == '\0') {
      FUN_1455db994();
      lVar2 = (*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index];
      psVar1 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
      *psVar1 = *psVar1 + -1;
      if (*(char *)(lVar2 + 8) == '\0') {
        FUN_1455db994();
      }
      goto code_r0x0001451dcd55;
    }
  }
  else {
    *psVar1 = *psVar1 + -1;
  }
  psVar1 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
  *psVar1 = *psVar1 + -1;
code_r0x0001451dcd55:
  *psVar8 = *psVar8 + -1;
  return;
}

