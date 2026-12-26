
/* ==== FUN_1080_08cc @ 1080:08cc ==== 
 * signature: undefined __stdcall16far FUN_1080_08cc(void)
 * body: 1080:08cc-1080:0902
 */

uint __stdcall16far FUN_1080_08cc(undefined2 param_1,uint *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  
  puVar1 = (undefined4 *)*param_2;
  if (((uint *)param_2)[1] != 0 || puVar1 != (undefined4 *)0x0) {
    uVar2 = FUN_1050_2096(param_1,*(undefined4 *)((int)*puVar1 + 0xc));
    return uVar2;
  }
  return (uint)puVar1 & 0xff00;
}


