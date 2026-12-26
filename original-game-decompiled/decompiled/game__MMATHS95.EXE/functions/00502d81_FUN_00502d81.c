
/* ==== FUN_00502d81 @ 00502d81 ==== 
 * signature: uint __cdecl FUN_00502d81(uint param_1, int * param_2)
 * body: 00502d81-00502e8c
 */

uint __cdecl FUN_00502d81(uint param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  byte bVar3;
  uint uVar4;
  undefined3 extraout_var;
  uint uVar5;
  uint uVar6;
  
  piVar2 = param_2;
  uVar1 = param_2[4];
  uVar5 = param_2[3];
  if (((uVar5 & 0x82) == 0) || ((uVar5 & 0x40) != 0)) {
LAB_00502e7e:
    param_2[3] = uVar5 | 0x20;
  }
  else {
    if ((uVar5 & 1) != 0) {
      param_2[1] = 0;
      uVar5 = param_2[3];
      if ((uVar5 & 0x10) == 0) goto LAB_00502e7e;
      *param_2 = param_2[2];
      *(byte *)(param_2 + 3) = *(byte *)(param_2 + 3) & 0xfe;
    }
    uVar5 = param_2[3];
    uVar6 = 0;
    uVar4 = uVar5 | 2;
    param_2[3] = uVar4;
    param_2[3] = CONCAT31((int3)(uVar5 >> 8),(char)uVar4) & 0xffffffef;
    param_2[1] = 0;
    if (((param_2[3] & 0x10cU) == 0) &&
       (((param_2 != (int *)&DAT_0051d320 && (param_2 != (int *)&DAT_0051d340)) ||
        (bVar3 = FUN_00504f35(uVar1), CONCAT31(extraout_var,bVar3) == 0)))) {
      FUN_00504eea(piVar2);
    }
    if ((piVar2[3] & 0x108U) == 0) {
      uVar5 = 1;
      uVar6 = FUN_004ff737(uVar1,(char *)&param_1,1);
    }
    else {
      uVar5 = *piVar2 - piVar2[2];
      *piVar2 = piVar2[2] + 1;
      piVar2[1] = piVar2[6] + -1;
      if ((int)uVar5 < 1) {
        if ((*(byte *)((int)&DAT_0051c988 + uVar1) & 0x20) != 0) {
          FUN_004ff6c2(uVar1,0,2);
        }
      }
      else {
        uVar6 = FUN_004ff737(uVar1,(char *)piVar2[2],uVar5);
      }
      *(undefined1 *)piVar2[2] = (undefined1)param_1;
    }
    if (uVar6 == uVar5) {
      return param_1 & 0xff;
    }
    *(byte *)(piVar2 + 3) = *(byte *)(piVar2 + 3) | 0x20;
  }
  return 0xffffffff;
}


