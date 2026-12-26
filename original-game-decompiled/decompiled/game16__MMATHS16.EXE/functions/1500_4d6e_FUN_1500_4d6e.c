
/* ==== FUN_1500_4d6e @ 1500:4d6e ==== 
 * signature: undefined __stdcall16far FUN_1500_4d6e(void)
 * body: 1500:4d6e-1500:4dc6
 */

void __stdcall16far FUN_1500_4d6e(undefined4 *param_1)

{
  char cVar1;
  undefined2 unaff_SS;
  int local_6 [2];
  
  if (*(int *)0x8784 == 1) {
    *param_1 = 8;
    *(undefined2 *)((undefined4 *)param_1 + 1) = 0x1c9;
  }
  else {
    cVar1 = FUN_11c0_1010(local_6,unaff_SS,0x20008);
    if (cVar1 == '\0') {
      return;
    }
    if ((local_6[0] != 0x1c7) && (local_6[0] != 0x1c9)) {
      return;
    }
    *(undefined2 *)((undefined4 *)param_1 + 1) = 1;
  }
  *(undefined2 *)((int)(undefined4 *)param_1 + 6) = 0;
  return;
}


