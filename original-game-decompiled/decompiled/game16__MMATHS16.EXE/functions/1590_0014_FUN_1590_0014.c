
/* ==== FUN_1590_0014 @ 1590:0014 ==== 
 * signature: undefined __stdcall16far FUN_1590_0014(void)
 * body: 1590:0014-1590:00ac
 */

undefined4 * __stdcall16far FUN_1590_0014(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_CS;
  uint *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  long local_e;
  undefined4 local_6;
  
  iVar2 = 0;
  iVar5 = 0x1610;
  uVar7 = param_2;
  iVar1 = FINDRESOURCE(unaff_CS,0x13be,0x1610,param_1);
  puVar4 = (undefined4 *)0x0;
  if (iVar1 != 0) {
    uVar6 = param_2;
    iVar5 = SIZEOFRESOURCE((uint *)&UINT_1610_1740,iVar1);
    local_e = (long)iVar5;
    param_1 = CONCAT22(uVar6,param_2);
    iVar2 = LOADRESOURCE();
    iVar5 = iVar1;
    if (iVar2 != 0) {
      iVar5 = iVar2;
      local_6 = LOCKRESOURCE();
      puVar3 = (uint *)0x1068;
      puVar4 = (undefined4 *)FUN_1068_082c();
      if (puVar4 != (undefined4 *)0x0) {
        puVar3 = (uint *)0x1120;
        FUN_1120_0d42(local_e,*puVar4,local_6);
      }
      goto LAB_1590_0092;
    }
  }
  puVar3 = (uint *)&UINT_1610_1740;
LAB_1590_0092:
  if (iVar2 != 0) {
    GLOBALUNLOCK(puVar3,iVar2,iVar5,param_1,uVar7);
    FREERESOURCE();
  }
  return puVar4;
}


