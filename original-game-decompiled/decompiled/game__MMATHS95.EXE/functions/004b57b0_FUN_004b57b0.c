
/* ==== FUN_004b57b0 @ 004b57b0 ==== 
 * signature: undefined4 __stdcall FUN_004b57b0(int param_1, int param_2, uint * param_3)
 * body: 004b57b0-004b57fd
 */

undefined4 FUN_004b57b0(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = FUN_004b53f0(param_2,&local_4);
  if (iVar1 != 0) {
    if (*(char *)(param_1 + 0x16fb) == '\0') {
      iVar1 = param_1 + 0x30 + param_2 * 0x18;
    }
    else {
      iVar1 = param_1 + 0x660 + param_2 * 0x18;
    }
    *param_3 = (uint)(*(byte *)(iVar1 + 0x14) & 0xf);
  }
  return local_4;
}


