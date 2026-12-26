
/* ==== FUN_0042f5f0 @ 0042f5f0 ==== 
 * signature: undefined1 __stdcall FUN_0042f5f0(uint * param_1, short param_2, short param_3, char param_4)
 * body: 0042f5f0-0042f678
 */

undefined1 FUN_0042f5f0(uint *param_1,short param_2,short param_3,char param_4)

{
  short sVar1;
  uint *puVar2;
  uint uVar3;
  byte *pbVar4;
  undefined1 uVar5;
  
  uVar5 = 0;
  puVar2 = FUN_0042f0e0((int *)param_1,param_2);
  if (puVar2 != (uint *)0x0) {
    sVar1 = FUN_00410d10(puVar2);
    if (sVar1 != 0) {
      uVar3 = FUN_004110d0(1,0x18,1);
      pbVar4 = (byte *)((int)param_3 + *puVar2);
      if (param_4 == '\0') {
        FUN_0047d310(pbVar4,pbVar4,sVar1 - param_3);
      }
      else {
        FUN_00414b90(pbVar4,pbVar4,sVar1 - param_3);
      }
      FUN_004110d0(1,0x18,uVar3);
      uVar5 = 1;
      FUN_00431c40(param_1,param_2,puVar2);
    }
    if (puVar2 != (uint *)0x0) {
      FUN_0040eb00(puVar2);
    }
  }
  return uVar5;
}


