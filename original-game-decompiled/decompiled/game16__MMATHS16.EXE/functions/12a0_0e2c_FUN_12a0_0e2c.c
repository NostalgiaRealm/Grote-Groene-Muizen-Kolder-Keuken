
/* ==== FUN_12a0_0e2c @ 12a0:0e2c ==== 
 * signature: undefined __stdcall16far FUN_12a0_0e2c(void)
 * body: 12a0:0e2c-12a0:0e69
 */

void __stdcall16far FUN_12a0_0e2c(undefined2 param_1)

{
  byte *pbVar1;
  undefined2 uVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)FUN_1260_040a(param_1);
  uVar2 = (undefined2)((ulong)pbVar3 >> 0x10);
  pbVar1 = (byte *)pbVar3;
  if ((pbVar3 != (byte *)0x0) && (*pbVar3 = *pbVar3 & 0xfe, *(int *)(pbVar1 + 2) != 0)) {
    DELETEOBJECT(0x1260,*(undefined2 *)(pbVar1 + 2));
    (pbVar1 + 2)[0] = 0;
    (pbVar1 + 2)[1] = 0;
  }
  return;
}


