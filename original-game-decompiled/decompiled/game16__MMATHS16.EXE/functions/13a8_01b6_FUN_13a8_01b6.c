
/* ==== FUN_13a8_01b6 @ 13a8:01b6 ==== 
 * signature: undefined __stdcall16far FUN_13a8_01b6(void)
 * body: 13a8:01b6-13a8:021a;13a8:021c-13a8:0226;13a8:0228-13a8:0259
 */

void __stdcall16far FUN_13a8_01b6(char param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  char local_7;
  
  uVar2 = DAT_1610_29f8._2_2_;
  uVar1 = (undefined2)DAT_1610_29f8;
  iVar4 = 6;
  do {
    puVar5 = (undefined4 *)FUN_1018_0dfe(10,iVar4,uVar1,uVar2);
    if (((puVar5 != (undefined4 *)0x0) && (*(int *)((int)*puVar5 + 2) == param_2)) &&
       (*(int *)((int)*puVar5 + 4) == param_3)) {
      local_7 = param_1;
      if (param_1 != '\0') {
        if (*(int *)*puVar5 == 0) {
          cVar3 = FUN_1440_099a(puVar5);
        }
        else {
          if (*(int *)*puVar5 != 1) goto LAB_13a8_023a;
          cVar3 = FUN_13c0_1f2a(puVar5);
        }
        local_7 = cVar3 == '\0';
      }
LAB_13a8_023a:
      if (local_7 != '\0') {
        FUN_1188_0700(10,iVar4,uVar1,uVar2);
      }
    }
    iVar4 = iVar4 + 1;
    if (0x35 < iVar4) {
      return;
    }
  } while( true );
}


