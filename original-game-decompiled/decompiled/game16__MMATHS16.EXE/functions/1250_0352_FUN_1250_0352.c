
/* ==== FUN_1250_0352 @ 1250:0352 ==== 
 * signature: undefined __stdcall16far FUN_1250_0352(void)
 * body: 1250:0352-1250:03d4;1250:03d6-1250:03e0;1250:03e2-1250:0420
 */

void __stdcall16far FUN_1250_0352(undefined4 param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined2 unaff_SS;
  int in_stack_00000010;
  undefined2 in_stack_00000012;
  undefined2 uVar4;
  undefined1 local_30 [30];
  undefined1 local_12 [8];
  int local_a;
  undefined2 uStack_8;
  undefined4 *local_6;
  
  iVar1 = in_stack_00000010;
  iVar3 = 6;
  local_a = in_stack_00000010 + 0xaf8;
  uStack_8 = in_stack_00000012;
  do {
    cVar2 = FUN_1020_0f0a(iVar3,&stack0x0008,unaff_SS);
    if (((cVar2 != '\0') &&
        (local_6 = (undefined4 *)FUN_1018_0dfe(10,iVar3,iVar1,in_stack_00000012),
        local_6 != (undefined4 *)0x0)) && (cVar2 = FUN_13a8_144e(local_6), cVar2 != '\0')) {
      cVar2 = FUN_13a8_067a(iVar3,iVar1,in_stack_00000012);
      if (cVar2 == '\0') {
        FUN_13a8_0a38(0,(undefined4 *)local_6,(int)((ulong)local_6 >> 0x10));
      }
      else {
        cVar2 = FUN_1010_0b22(local_12,unaff_SS,local_a,uStack_8,(int)param_1,
                              (int)((ulong)param_1 >> 0x10));
        if (cVar2 != '\0') {
          uVar4 = (undefined2)((ulong)local_6 >> 0x10);
          if (*(int *)*local_6 == 0) {
            FUN_1440_0c06((undefined4 *)local_6,uVar4);
          }
          else if (*(int *)*local_6 == 1) {
            FUN_13c0_253e((undefined4 *)local_6,uVar4);
          }
          FUN_1010_0db0(local_30,unaff_SS,iVar1,in_stack_00000012,1,0,1,iVar3);
        }
      }
    }
    local_a = local_a + 8;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x36);
  return;
}


