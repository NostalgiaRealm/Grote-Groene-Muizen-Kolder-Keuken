
/* ==== FUN_004f01e0 @ 004f01e0 ==== 
 * signature: undefined __stdcall FUN_004f01e0(short param_1, int param_2, undefined4 param_3, undefined * param_4, undefined4 param_5)
 * body: 004f01e0-004f0651
 */

void FUN_004f01e0(short param_1,int param_2,undefined4 param_3,undefined *param_4,undefined4 param_5
                 )

{
  undefined4 *puVar1;
  short sVar2;
  int iVar3;
  undefined4 auStackY_20040 [32748];
  undefined4 local_40 [4];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  sVar2 = 0;
  if (0 < param_1) {
    do {
      puVar1 = (undefined4 *)(param_2 + 2);
      param_2 = param_2 + 6;
      iVar3 = (int)sVar2;
      sVar2 = sVar2 + 1;
      local_40[iVar3] = *puVar1;
    } while (sVar2 < param_1);
  }
  switch(param_1) {
  case 0:
    (*(code *)param_4)(param_3,param_5);
    return;
  case 1:
    (*(code *)param_4)(local_40[0],param_3,param_5);
    return;
  case 2:
    (*(code *)param_4)(local_40[0],local_40[1],param_3,param_5);
    return;
  case 3:
    (*(code *)param_4)(local_40[0],local_40[1],local_40[2],param_3,param_5);
    return;
  case 4:
    (*(code *)param_4)(local_40[0],local_40[1],local_40[2],local_40[3],param_3,param_5);
    return;
  case 5:
    (*(code *)param_4)(local_40[0],local_40[1],local_40[2],local_40[3],local_30,param_3,param_5);
    return;
  case 6:
    (*(code *)param_4)(local_40[0],local_40[1],local_40[2],local_40[3],local_30,local_2c,param_3,
                       param_5);
    return;
  case 7:
    (*(code *)param_4)(local_40[0],local_40[1],local_40[2],local_40[3],local_30,local_2c,local_28,
                       param_3,param_5);
    return;
  case 8:
    (*(code *)param_4)(local_40[0],local_40[1],local_40[2],local_40[3],local_30,local_2c,local_28,
                       local_24,param_3,param_5);
    return;
  case 9:
    (*(code *)param_4)(local_40[0],local_40[1],local_40[2],local_40[3],local_30,local_2c,local_28,
                       local_24,local_20,param_3,param_5);
    return;
  case 10:
    (*(code *)param_4)(local_40[0],local_40[1],local_40[2],local_40[3],local_30,local_2c,local_28,
                       local_24,local_20,local_1c,param_3,param_5);
    return;
  case 0xb:
    (*(code *)param_4)(local_40[0],local_40[1],local_40[2],local_40[3],local_30,local_2c,local_28,
                       local_24,local_20,local_1c,local_18,param_3,param_5);
    return;
  case 0xc:
    (*(code *)param_4)(local_40[0],local_40[1],local_40[2],local_40[3],local_30,local_2c,local_28,
                       local_24,local_20,local_1c,local_18,local_14,param_3,param_5);
    return;
  case 0xd:
    (*(code *)param_4)(local_40[0],local_40[1],local_40[2],local_40[3],local_30,local_2c,local_28,
                       local_24,local_20,local_1c,local_18,local_14,local_10,param_3,param_5);
    return;
  case 0xe:
    (*(code *)param_4)(local_40[0],local_40[1],local_40[2],local_40[3],local_30,local_2c,local_28,
                       local_24,local_20,local_1c,local_18,local_14,local_10,local_c,param_3,param_5
                      );
    return;
  case 0xf:
    (*(code *)param_4)(local_40[0],local_40[1],local_40[2],local_40[3],local_30,local_2c,local_28,
                       local_24,local_20,local_1c,local_18,local_14,local_10,local_c,local_8,param_3
                       ,param_5);
    return;
  default:
    (*(code *)param_4)(local_40[0],local_40[1],local_40[2],local_40[3],local_30,local_2c,local_28,
                       local_24,local_20,local_1c,local_18,local_14,local_10,local_c,local_8,local_4
                       ,param_3,param_5);
    return;
  }
}


