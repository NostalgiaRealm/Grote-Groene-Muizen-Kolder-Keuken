
/* ==== FUN_004b81b0 @ 004b81b0 ==== 
 * signature: int __stdcall FUN_004b81b0(short * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004b81b0-004b8211
 */

int FUN_004b81b0(short *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 local_38 [56];
  
  iVar1 = FUN_004b82d0(param_1,(int)local_38);
  if (iVar1 == 0) {
    local_40 = param_2;
    local_3c = param_3;
    iVar1 = FUN_00407c40(*(undefined4 *)(DAT_005125d4 + 0x1450 + *(int *)(param_1 + 2) * 0xc),0x2a,
                         &local_40,0);
    FUN_004b83d0((int)local_38);
  }
  return iVar1;
}


