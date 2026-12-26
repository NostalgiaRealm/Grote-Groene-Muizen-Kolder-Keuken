
/* ==== FUN_0046f0f0 @ 0046f0f0 ==== 
 * signature: undefined4 * __stdcall FUN_0046f0f0(int param_1, int param_2, uint * param_3)
 * body: 0046f0f0-0046f20a
 */

undefined4 * FUN_0046f0f0(int param_1,int param_2,uint *param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined8 local_8;
  
  puVar4 = (undefined4 *)0x0;
  if (param_2 == 10) {
    FUN_004f15c0('\x01' - (param_3 == (uint *)0x0));
    return (undefined4 *)0x0;
  }
  if ((DAT_005125be == 0) || (param_2 == 0x21)) {
    iVar2 = FUN_00451740(param_1);
    if (iVar2 == -1) {
      puVar4 = FUN_0046eb50(param_2,param_3);
      return puVar4;
    }
    if ((iVar2 == 0) || (iVar2 == -4)) {
      if (param_2 == 0x15) {
        puVar4 = FUN_0046eb50(0x15,param_3);
        return puVar4;
      }
      if (param_2 == 0x21) {
        uVar3 = FUN_004f0f00(param_3);
        return (undefined4 *)(uVar3 & 0xff);
      }
      if (param_2 == 3) {
        DAT_00512ac6 = param_3;
        if (*(char *)(DAT_005125d4 + 0x16ec) != '\0') {
          *(uint **)(**(int **)(DAT_005125d4 + 0x16da) + 0x52) = param_3;
        }
        local_8 = FUN_00431ec0();
        uVar3 = FUN_004f0f00((undefined4 *)&local_8);
        return (undefined4 *)(uVar3 & 0xff);
      }
      if (param_2 == 0xd) {
        bVar1 = FUN_0049d950();
        puVar4 = (undefined4 *)(uint)bVar1;
      }
    }
  }
  return puVar4;
}


