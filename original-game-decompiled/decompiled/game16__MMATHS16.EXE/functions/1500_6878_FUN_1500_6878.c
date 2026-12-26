
/* ==== FUN_1500_6878 @ 1500:6878 ==== 
 * signature: undefined __stdcall16far FUN_1500_6878(void)
 * body: 1500:6878-1500:689b;1500:68b0-1500:6952;1500:6954-1500:69ca
 */

void __stdcall16far
FUN_1500_6878(undefined4 param_1,undefined4 param_2,undefined2 *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined2 unaff_SS;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 local_108;
  undefined1 local_107 [261];
  
  if (param_3[1] != 0) {
switchD_1500_6897_caseD_7:
    FUN_15a8_05aa(param_2,param_1,0x1229,0x1610,*param_3,param_3[1],*(undefined4 *)(param_3 + 2));
    return;
  }
  switch(*param_3) {
  case 0:
    uVar3 = 0x1090001;
    goto LAB_1500_68de;
  case 1:
    puVar4 = *(undefined1 **)(param_3 + 2);
    puVar2 = (undefined1 *)0x16101219;
    break;
  case 2:
    uVar3 = 0x1090002;
LAB_1500_68de:
    FUN_1260_036c(uVar3,(undefined1 *)CONCAT22(unaff_SS,&local_108));
    FUN_15a8_05aa(param_2,param_1,local_107);
    return;
  case 3:
    uVar3 = 0x1090003;
    goto LAB_1500_693e;
  case 4:
    puVar4 = *(undefined1 **)(param_3 + 2);
    puVar2 = (undefined1 *)0x1610121e;
    break;
  case 5:
    uVar3 = 0x1090032;
LAB_1500_693e:
    FUN_1260_036c(uVar3,(undefined1 *)CONCAT22(unaff_SS,&local_108));
    puVar4 = *(undefined1 **)(param_3 + 2);
    puVar2 = (undefined1 *)CONCAT22(unaff_SS,local_107);
    break;
  case 6:
    puVar1 = (undefined2 *)((int)*(undefined4 *)**(undefined4 **)(param_3 + 2) + 0x10);
    (*(code *)*puVar1)();
    return;
  default:
    goto switchD_1500_6897_caseD_7;
  case 8:
    FUN_1500_673c();
    puVar4 = (undefined1 *)CONCAT22(unaff_SS,&local_108);
    puVar2 = (undefined1 *)0x16101225;
    break;
  case 9:
    FUN_1500_67e8(&local_108,unaff_SS,*(undefined4 *)(param_3 + 2));
    puVar4 = (undefined1 *)CONCAT22(unaff_SS,&local_108);
    puVar2 = (undefined1 *)0x16101222;
  }
  FUN_15a8_05aa(param_2,param_1,puVar2,puVar4);
  return;
}


