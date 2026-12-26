
/* ==== FUN_10f0_071e @ 10f0:071e ==== 
 * signature: undefined __stdcall16far FUN_10f0_071e(void)
 * body: 10f0:071e-10f0:07c9
 */

void __stdcall16far FUN_10f0_071e(char param_1,int param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  uint *puVar2;
  undefined2 unaff_SS;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  uVar5 = 0x1610;
  if ((param_1 == '\0') || (*(int *)&DAT_1610_01ae != 0)) {
    if (*(char *)(param_2 + 0x6f) != param_1) {
      *(char *)(param_2 + 0x6f) = param_1;
      uVar1 = *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_2 + 0x82) + 0x10);
      if (*(char *)(param_2 + 0x6e) != '\0') {
        uVar4 = uVar1;
        SENDMESSAGE(unaff_CS,0,0,param_1,0x86);
        puVar2 = (uint *)&UINT_1610_1740;
        uVar3 = uVar1;
        SENDMESSAGE((uint *)&UINT_1610_1740,0,0,0,0x85);
        if (((*(uint *)(param_2 + 0x7e) & 0xfff0) == 0) && (*(int *)(param_2 + 0x6c) != 2)) {
          puVar2 = (uint *)0x1298;
          FUN_1298_2070(param_1,param_2,param_3);
        }
        if ((param_1 != '\0') &&
           ((*(byte *)((int)*(undefined4 *)*(undefined4 *)(param_2 + 0x82) + 0x13) & 0x80) != 0x80))
        {
          SETFOCUS(puVar2,uVar1,uVar3,uVar4,uVar5);
        }
      }
    }
  }
  return;
}


