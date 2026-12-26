
/* ==== FUN_1360_0f2a @ 1360:0f2a ==== 
 * signature: undefined __stdcall16far FUN_1360_0f2a(void)
 * body: 1360:0f2a-1360:0f96;1360:0f98-1360:0fb4;1360:0fb6-1360:0fdd
 */

void __stdcall16far FUN_1360_0f2a(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 *local_a;
  undefined4 *local_6;
  
  uVar2 = (undefined2)((ulong)**(undefined4 **)*(undefined4 *)&DAT_1610_295c >> 0x10);
  iVar1 = (int)**(undefined4 **)*(undefined4 *)&DAT_1610_295c;
  local_6 = (undefined4 *)*(long *)(iVar1 + 0xc);
  local_a = (undefined4 *)0x0;
  if (*(int *)(iVar1 + 0xe) != 0 || (undefined4 *)local_6 != (undefined4 *)0x0) {
    while( true ) {
      uVar2 = (undefined2)((ulong)*local_6 >> 0x10);
      iVar1 = (int)*local_6;
      if ((*(int *)(iVar1 + 4) == param_1) && (*(int *)(iVar1 + 6) == param_2)) break;
      local_a = local_6;
      local_6 = *(undefined4 **)*local_6;
      if (local_6 == (undefined4 *)0x0) {
        return;
      }
    }
    if (local_a == (undefined4 *)0x0) {
      *(undefined4 *)((int)**(undefined4 **)*(undefined4 *)&DAT_1610_295c + 0xc) =
           *(undefined4 *)*local_6;
    }
    else {
      *(undefined4 *)*local_a = *(undefined4 *)*local_6;
    }
    FUN_1130_0c7c(local_6);
  }
  return;
}


