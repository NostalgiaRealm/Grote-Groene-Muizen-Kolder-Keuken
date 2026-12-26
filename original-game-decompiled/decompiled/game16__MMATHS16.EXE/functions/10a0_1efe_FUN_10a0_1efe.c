
/* ==== FUN_10a0_1efe @ 10a0:1efe ==== 
 * signature: undefined __stdcall16far FUN_10a0_1efe(void)
 * body: 10a0:1efe-10a0:1f8c
 */

int * __stdcall16far FUN_10a0_1efe(byte *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  undefined2 uVar7;
  int *piVar8;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  if (*param_1 == 0xff) {
    uVar3 = 0xffff;
    pbVar6 = (byte *)param_1;
    do {
      pbVar6 = pbVar6 + 1;
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
    } while (*pbVar6 != 0);
    uVar3 = ~uVar3 - 1;
  }
  else {
    uVar3 = (uint)*param_1;
  }
  piVar8 = (int *)FUN_1068_082c(1,uVar3 + 1,(int)(uVar3 + 1) >> 0xf);
  if (piVar8 != (int *)0x0) {
    iVar1 = *piVar8;
    iVar2 = ((int *)piVar8)[1];
    if (0 < (int)uVar3) {
      iVar5 = 1;
      do {
        pbVar6 = (byte *)param_1 + iVar5;
        iVar4 = iVar1 + iVar5;
        iVar5 = iVar5 + 1;
        *(byte *)(iVar4 + -1) = *pbVar6;
      } while (iVar5 <= (int)uVar3);
    }
    *(undefined1 *)(iVar1 + uVar3) = 0;
  }
  return piVar8;
}


