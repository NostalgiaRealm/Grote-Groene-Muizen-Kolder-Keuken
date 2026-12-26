
/* ==== FUN_1188_01c6 @ 1188:01c6 ==== 
 * signature: undefined __stdcall16far FUN_1188_01c6(void)
 * body: 1188:01c6-1188:028c;1188:028e-1188:02af
 */

void __stdcall16far FUN_1188_01c6(undefined2 param_1,undefined2 *param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 local_12;
  
  uVar5 = (undefined2)((ulong)**(undefined4 **)*(undefined4 *)&DAT_1610_295c >> 0x10);
  iVar4 = (int)**(undefined4 **)*(undefined4 *)&DAT_1610_295c;
  if ((*(int *)(iVar4 + 4) != 1) || (param_2 != (undefined2 *)0x0)) {
    if (param_2 == (undefined2 *)0x0) {
      param_2 = (undefined2 *)*(undefined4 *)(iVar4 + 6);
    }
    if (param_3 == (int *)0x0) {
      param_3 = (int *)*(undefined4 *)((int)*(undefined4 *)*(undefined4 *)(iVar4 + 0x16) + 0x2a);
    }
    param_1 = 5;
    if ((param_2 != (undefined2 *)0x0) && (param_3 != (int *)0x0)) {
      cVar3 = FUN_10c0_0324(0x8006,param_2);
      if (cVar3 != '\0') {
        puVar1 = (undefined4 *)*param_2;
        uVar5 = ((undefined2 *)param_2)[1];
        local_12 = (undefined4 *)CONCAT22(uVar5,puVar1);
        puVar2 = (undefined4 *)*param_3;
        iVar4 = ((int *)param_3)[1];
        *local_12 = 0xffffffff;
        *(undefined2 *)(puVar1 + 1) = 5;
        if (*(int *)((int)puVar2 + 6) == 1) {
          FUN_1600_15f4(param_2,param_3);
        }
        else {
          FUN_15d8_0304(param_2,param_3);
        }
        *puVar1 = *puVar2;
      }
    }
  }
  return;
}


