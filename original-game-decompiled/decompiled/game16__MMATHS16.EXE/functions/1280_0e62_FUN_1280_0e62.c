
/* ==== FUN_1280_0e62 @ 1280:0e62 ==== 
 * signature: undefined __stdcall16far FUN_1280_0e62(void)
 * body: 1280:0e62-1280:0ed0;1280:0ed2-1280:0ef2
 */

void __stdcall16far FUN_1280_0e62(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  int local_4;
  
  puVar1 = (undefined4 *)*param_2;
  iVar2 = ((int *)param_2)[1];
  if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
    uVar5 = FUN_1068_0574(puVar1,iVar2);
    puVar3 = (uint *)*puVar1;
    local_4 = ((int)((ulong)uVar5 >> 0x10) - ((uint *)puVar3)[1]) - (uint)((uint)uVar5 < *puVar3);
    if ((param_1 == 0) &&
       ((local_4 < 0 ||
        (((local_4 < 1 && ((uint)uVar5 - *puVar3 < 0x118)) ||
         (piVar4 = (int *)*puVar1, *(long *)(*piVar4 + (int)(int *)piVar4) != -0x7cb)))))) {
      FUN_1068_0546(1,param_2);
      return;
    }
    if (0 < param_1) {
      FUN_1280_0d90(param_2);
    }
    FUN_1198_13fa(&local_4,unaff_SS,param_2);
  }
  return;
}


