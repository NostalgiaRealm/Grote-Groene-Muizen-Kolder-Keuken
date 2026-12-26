
/* ==== FUN_004b5580 @ 004b5580 ==== 
 * signature: undefined4 __stdcall FUN_004b5580(int param_1, int param_2, undefined4 * param_3)
 * body: 004b5580-004b5601
 */

undefined4 FUN_004b5580(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0;
  iVar1 = FUN_004b53f0(param_2,&local_8);
  if (iVar1 != 0) {
    local_4 = CONCAT22((short)param_3[1],(short)*param_3);
    iVar1 = param_1 + param_2 * 0x18;
    if (*(char *)(param_1 + 0x16fb) == '\0') {
      iVar2 = iVar1 + 0x30;
    }
    else {
      iVar2 = iVar1 + 0x660;
    }
    *(undefined4 *)(iVar2 + 0x10) = local_4;
    if (*(char *)(param_1 + 0x16fb) == '\0') {
      iVar1 = iVar1 + 0x30;
    }
    else {
      iVar1 = iVar1 + 0x660;
    }
    FUN_0043ec20((byte *)(iVar1 + 1),7,'\x01');
  }
  return local_8;
}


