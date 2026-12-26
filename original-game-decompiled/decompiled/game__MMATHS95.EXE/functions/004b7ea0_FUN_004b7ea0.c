
/* ==== FUN_004b7ea0 @ 004b7ea0 ==== 
 * signature: int __stdcall FUN_004b7ea0(short * param_1, uint param_2)
 * body: 004b7ea0-004b7ef6
 */

int FUN_004b7ea0(short *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 local_38 [56];
  
  iVar1 = FUN_004b82d0(param_1,(int)local_38);
  if (iVar1 == 0) {
    uVar2 = FUN_00401000((short)*(undefined4 *)(param_1 + 2),(short)*(undefined4 *)(param_1 + 4));
    uVar3 = FUN_004b82b0(param_2);
    FUN_004421c0(uVar2,(ushort)uVar3 | 0x2000);
    FUN_004b83d0((int)local_38);
  }
  return iVar1;
}


