
/* ==== FUN_11d8_0038 @ 11d8:0038 ==== 
 * signature: undefined __stdcall16far FUN_11d8_0038(void)
 * body: 11d8:0038-11d8:00cc;11d8:00ce-11d8:00da;11d8:00dc-11d8:00fa
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __stdcall16far FUN_11d8_0038(long param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  undefined2 unaff_SS;
  undefined1 local_46 [64];
  int *local_6;
  int local_4;
  
  if ((param_1 != 0) && (param_3 != 0 || param_2 != (int *)0x0)) {
    puVar4 = (uint *)0x11c8;
    FUN_11c8_046c(local_46,unaff_SS,(int)param_1,(int)((ulong)param_1 >> 0x10));
    local_6 = param_2;
    local_4 = param_3;
    puVar5 = puVar4;
    if (param_3 != 0 || param_2 != (int *)0x0) {
      do {
        puVar4 = (uint *)&UINT_1610_1740;
        iVar2 = LSTRCMPI(puVar5,local_46,unaff_SS,param_2 + 0xc);
        if (iVar2 == 0) {
          return param_2[4];
        }
        piVar1 = param_2;
        local_4 = param_2[1];
        param_2 = (int *)*piVar1;
        puVar5 = puVar4;
      } while (local_4 != 0 || (int *)*piVar1 != (int *)0x0);
    }
    iVar2 = 0;
    if (0 < DAT_1610_06ae) {
      do {
        iVar3 = LSTRCMPI(puVar4,local_46,unaff_SS);
        if (iVar3 == 0) {
          return *(int *)(iVar2 * 0xc + (int)_DAT_1610_06aa);
        }
        iVar2 = iVar2 + 1;
        puVar4 = (uint *)&UINT_1610_1740;
      } while (iVar2 < DAT_1610_06ae);
    }
  }
  return -1;
}


