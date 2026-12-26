
/* ==== FUN_1378_19e4 @ 1378:19e4 ==== 
 * signature: undefined __stdcall16far FUN_1378_19e4(void)
 * body: 1378:19e4-1378:1a70
 */

void __stdcall16far FUN_1378_19e4(undefined2 param_1,undefined4 param_2,long *param_3,int param_4)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined1 local_a [4];
  undefined4 *local_6;
  
  if ((param_4 != 0 || param_3 != (long *)0x0) && (*param_3 != 0)) {
    local_6 = (undefined4 *)*DAT_1610_2a04;
    if (local_6 != (undefined4 *)0x0) {
      FUN_1370_1e32(local_a,unaff_SS,0x54455854,(undefined4 *)local_6,(int)((ulong)local_6 >> 0x10))
      ;
      iVar1 = FUN_1010_0140(local_6);
      *DAT_1610_2a00 = iVar1;
      FUN_1378_0dd6(param_1,param_2,param_3,param_4,(long)*DAT_1610_2a00,*local_6);
      iVar1 = *(int *)((int)*param_3 + 0x22);
      FUN_10a8_01d4(param_3,param_4,iVar1,iVar1 >> 0xf,iVar1,iVar1 >> 0xf);
    }
  }
  return;
}


