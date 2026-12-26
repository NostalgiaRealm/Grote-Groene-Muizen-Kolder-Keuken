
/* ==== FUN_00443e70 @ 00443e70 ==== 
 * signature: undefined4 __stdcall FUN_00443e70(int * param_1, undefined4 param_2, uint * param_3, int * param_4)
 * body: 00443e70-00443f85
 */

undefined4 FUN_00443e70(int *param_1,undefined4 param_2,uint *param_3,int *param_4)

{
  ushort *puVar1;
  
  switch(param_2) {
  case 0x5a:
    *param_1 = 3;
    param_1[1] = (int)param_3;
    return 1;
  case 0x75:
    FUN_00446560(param_3,param_4);
    return 0;
  case 0x76:
    FUN_00446430((int *)param_3,param_1);
    return 1;
  case 0x77:
    FUN_00443d70((int *)param_3);
    return 0;
  case 0x82:
    return 3;
  case 0x96:
    FUN_004da4d0(param_1,*(uint **)(*param_4 + 8),'\0');
    return 1;
  }
  if ((((param_3 != (uint *)0x0) && (*(uint **)(*param_3 + 8) != (uint *)0x0)) &&
      (puVar1 = FUN_0040ff10(*(uint **)(*param_3 + 8),0x78,'\0',(ushort *)0x0),
      puVar1 != (ushort *)0x0)) && (*(int *)puVar1 == 3)) {
    (**(code **)**(undefined4 **)(puVar1 + 2))(0,0,0xff42,*(undefined4 **)(puVar1 + 2));
    return 2;
  }
  FUN_004ddfb0(0x1a);
  return 2;
}


