
/* ==== FUN_004cb9e0 @ 004cb9e0 ==== 
 * signature: short __stdcall FUN_004cb9e0(int * param_1, int * param_2)
 * body: 004cb9e0-004cbb9c
 */

short FUN_004cb9e0(int *param_1,int *param_2)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  ushort *puVar5;
  char local_8;
  char local_7;
  char local_6;
  char local_5;
  uint local_4;
  
  *param_2 = 0;
  DAT_0050ffa0 = (short *)0x0;
  sVar1 = FUN_004bffc0(param_1,1,(int *)&DAT_0050ffa0);
  if (sVar1 != 0) {
    return sVar1;
  }
  uVar2 = FUN_004132c0(DAT_0050ffa0,&local_4);
  sVar1 = (short)uVar2;
  if (sVar1 != 0) goto LAB_004cbb7f;
  if (0x20d < local_4) {
    iVar3 = FUN_00412cc0(10);
    *param_2 = iVar3;
    uVar4 = FUN_00414730();
    sVar1 = (short)uVar4;
    if (sVar1 != 0) goto LAB_004cbb7f;
    uVar2 = FUN_004132a0((uint)DAT_0050ffa0,0x200);
    sVar1 = (short)uVar2;
    if ((sVar1 != 0) || (sVar1 = FUN_00413090(DAT_0050ffa0,*(char **)*param_2,10), sVar1 != 0))
    goto LAB_004cbb7f;
    iVar3 = 0x20a;
    if (0x20a < (int)(local_4 - 1)) {
      do {
        sVar1 = FUN_00413090(DAT_0050ffa0,&local_8,2);
        if (sVar1 != 0) goto LAB_004cbb7f;
      } while (((local_8 == '\0') && (local_7 == '\0')) &&
              (iVar3 = iVar3 + 2, iVar3 < (int)(local_4 - 1)));
    }
    uVar2 = FUN_004132a0((uint)DAT_0050ffa0,iVar3);
    sVar1 = (short)uVar2;
    if ((sVar1 != 0) || (sVar1 = FUN_00413090(DAT_0050ffa0,&local_8,4), sVar1 != 0))
    goto LAB_004cbb7f;
    if (((local_8 == '\x11') && (local_7 == '\x01')) ||
       ((((local_8 == '\0' && (local_7 == '\x11')) && (local_6 == '\x02')) && (local_5 == -1)))) {
      uVar2 = FUN_004132a0((uint)DAT_0050ffa0,0x20a);
      sVar1 = (short)uVar2;
      if (sVar1 == 0) {
        puVar5 = *(ushort **)*param_2;
        iVar3 = FUN_00402540((int)*param_2);
        FUN_004433a0(0,0x50494354,0,iVar3,puVar5);
        return 0;
      }
      goto LAB_004cbb7f;
    }
  }
  sVar1 = 0x58;
LAB_004cbb7f:
  FUN_00434500(DAT_0050ffa0);
  FUN_0041fb50(param_2);
  return sVar1;
}


