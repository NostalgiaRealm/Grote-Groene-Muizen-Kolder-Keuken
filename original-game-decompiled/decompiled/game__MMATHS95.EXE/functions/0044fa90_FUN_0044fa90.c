
/* ==== FUN_0044fa90 @ 0044fa90 ==== 
 * signature: undefined __stdcall FUN_0044fa90(int param_1, undefined4 param_2, undefined4 param_3, short * param_4)
 * body: 0044fa90-0044fb65
 */

void FUN_0044fa90(int param_1,undefined4 param_2,undefined4 param_3,short *param_4)

{
  short *psVar1;
  ushort uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  ushort uVar6;
  bool bVar7;
  short local_28 [4];
  int local_20 [8];
  
  psVar1 = param_4;
  uVar6 = 6;
  do {
    if ((short)uVar6 < 0x40) {
      bVar7 = (*(uint *)((int)&param_2 + (int)((short)(uVar6 & 0xffe7) >> 3)) &
              1 << ((byte)uVar6 & 0x1f)) != 0;
    }
    else {
      bVar7 = false;
    }
    if (((bVar7) && (piVar3 = (int *)FUN_00402eb0(param_1,uVar6,'\n'), piVar3 != (int *)0x0)) &&
       (uVar4 = FUN_00499140(piVar3), (char)uVar4 != '\0')) {
      uVar5 = FUN_00498540(param_1,uVar6);
      if ((char)uVar5 == '\0') {
        FUN_004988a0(piVar3,0);
      }
      else {
        uVar2 = FUN_00401be0(psVar1,(short *)(param_1 + (short)uVar6 * 8 + 0xac8),local_28);
        if ((char)uVar2 != '\0') {
          if (*(short *)*piVar3 == 0) {
            FUN_004b17a0(piVar3);
          }
          else if (*(short *)*piVar3 == 1) {
            FUN_004b0c50(piVar3);
          }
          FUN_00401de0(uVar6,1,1,param_1,local_20);
        }
      }
    }
    uVar6 = uVar6 + 1;
  } while ((short)uVar6 < 0x36);
  return;
}


