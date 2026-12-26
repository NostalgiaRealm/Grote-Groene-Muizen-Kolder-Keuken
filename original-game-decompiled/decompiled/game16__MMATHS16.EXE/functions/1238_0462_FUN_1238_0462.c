
/* ==== FUN_1238_0462 @ 1238:0462 ==== 
 * signature: undefined __stdcall16far FUN_1238_0462(void)
 * body: 1238:0462-1238:04a8;1238:04aa-1238:04b4
 */

uint __stdcall16far FUN_1238_0462(uint *param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined2 unaff_SS;
  
  if (*(int *)&DAT_1610_13f8 == 0) {
    *param_1 = 1;
    uVar2 = (uint)*param_3;
  }
  else {
    bVar1 = *param_3;
    uVar2 = (uint)bVar1;
    uVar3 = (uint)*(byte *)(uVar2 + (int)param_2);
    *param_1 = uVar3;
    if (uVar3 == 2) {
      uVar2 = CONCAT11(bVar1,((byte *)param_3)[1]);
    }
  }
  return uVar2;
}


