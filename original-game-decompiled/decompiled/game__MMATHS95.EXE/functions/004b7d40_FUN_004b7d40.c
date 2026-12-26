
/* ==== FUN_004b7d40 @ 004b7d40 ==== 
 * signature: int __stdcall FUN_004b7d40(short * param_1, undefined4 param_2, undefined4 * param_3)
 * body: 004b7d40-004b7db1
 */

int FUN_004b7d40(short *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_44;
  undefined4 *local_40;
  undefined4 local_3c;
  undefined1 local_38 [56];
  
  iVar1 = FUN_004b82d0(param_1,(int)local_38);
  if (iVar1 == 0) {
    uVar2 = FUN_00401000((short)*(undefined4 *)(param_1 + 2),(short)*(undefined4 *)(param_1 + 4));
    local_44 = param_2;
    local_40 = param_3;
    local_3c = 0;
    FUN_004d1b80(param_3);
    iVar1 = FUN_00407c40(uVar2,0x22,&local_44,0);
    FUN_004b83d0((int)local_38);
  }
  return iVar1;
}


