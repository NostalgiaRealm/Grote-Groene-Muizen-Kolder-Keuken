
/* ==== FUN_1370_1e32 @ 1370:1e32 ==== 
 * signature: undefined __stdcall16far FUN_1370_1e32(void)
 * body: 1370:1e32-1370:1e62;1370:1e64-1370:1ee2
 */

undefined4 __stdcall16far FUN_1370_1e32(long *param_1,long param_2)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 local_6;
  
  uVar4 = 0x1610;
  *param_1 = 0;
  local_6 = 0xffffff9a;
  uVar3 = *(undefined2 *)&DAT_1610_2d14;
  iVar1 = OPENCLIPBOARD();
  if (iVar1 == 0) {
    local_6._0_2_ = 0xffd3;
    local_6._2_2_ = 0xffff;
    goto LAB_1370_1edc;
  }
  if (param_2 == 0x42495444) {
    iVar1 = (*(code *)*(undefined2 *)0x7e)((uint *)&UINT_1610_1740,&local_6);
    if (iVar1 == 0) goto LAB_1370_1e8e;
  }
  else {
LAB_1370_1e8e:
    iVar1 = 0;
    do {
      iVar1 = ENUMCLIPBOARDFORMATS((uint *)&UINT_1610_1740,iVar1,uVar3,uVar4);
      if (iVar1 == 0) break;
      iVar2 = (*(code *)*(undefined2 *)0x7e)((uint *)&UINT_1610_1740,&local_6);
      *param_1 = *param_1 + 1;
    } while (iVar2 == 0);
  }
  *(undefined2 *)0x864 = 1;
  CLOSECLIPBOARD((uint *)&UINT_1610_1740);
  *(undefined2 *)0x864 = 0;
LAB_1370_1edc:
  return CONCAT22(local_6._2_2_,(undefined2)local_6);
}


