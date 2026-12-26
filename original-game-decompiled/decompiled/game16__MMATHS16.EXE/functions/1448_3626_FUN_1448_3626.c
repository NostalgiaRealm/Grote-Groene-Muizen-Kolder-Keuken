
/* ==== FUN_1448_3626 @ 1448:3626 ==== 
 * signature: undefined __stdcall16far FUN_1448_3626(void)
 * body: 1448:3626-1448:3662;1448:3664-1448:36bc;1448:36be-1448:36dc;1448:36de-1448:3715
 */

undefined2 __stdcall16far
FUN_1448_3626(long param_1,undefined4 param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int in_DX;
  undefined2 unaff_SS;
  int local_12;
  undefined2 local_e [2];
  int local_a;
  undefined2 uStack_8;
  int local_6;
  undefined2 uStack_4;
  
  iVar1 = FUN_1448_2c46(local_e,unaff_SS,param_2);
  if (in_DX != 0 || iVar1 != 0) {
    if (*(char *)(param_3 + 0x16fb) == '\0') {
      local_12 = param_3 + (int)param_2 * 0x18;
      iVar1 = local_12 + 0x30;
    }
    else {
      local_12 = param_3 + (int)param_2 * 0x18;
      iVar1 = local_12 + 0x660;
    }
    *(undefined1 *)(iVar1 + 0x15) = (char)(((100 - param_1) * 0xff) / 100);
    if (*(char *)(param_3 + 0x16fb) == '\0') {
      iVar1 = local_12 + 0x30;
    }
    else {
      iVar1 = local_12 + 0x660;
    }
    _local_6 = CONCAT22(param_4,iVar1);
    if (*(char *)(param_3 + 0x16fb) == '\0') {
      local_12 = local_12 + 0x30;
    }
    else {
      local_12 = local_12 + 0x660;
    }
    _local_a = CONCAT22(param_4,local_12);
    uVar2 = CONCAT22(param_4,iVar1 + 0x16);
    FUN_1210_0268((int)CONCAT31((int3)((ulong)uVar2 >> 8),
                                '\x01' - (*(char *)(local_12 + 0x15) == '\0')),4,uVar2);
  }
  return local_e[0];
}


