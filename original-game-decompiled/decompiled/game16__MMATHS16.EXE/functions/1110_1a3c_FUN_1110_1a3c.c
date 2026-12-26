
/* ==== FUN_1110_1a3c @ 1110:1a3c ==== 
 * signature: undefined __stdcall16far FUN_1110_1a3c(void)
 * body: 1110:1a3c-1110:1bd2;1110:1bd4-1110:1bdd
 */

int __stdcall16far FUN_1110_1a3c(undefined4 *param_1)

{
  byte bVar1;
  char cVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined2 uVar5;
  char *pcVar6;
  int iVar7;
  undefined2 unaff_SS;
  long *plVar8;
  undefined4 in_stack_00000010;
  int iStack0014;
  undefined2 uStack0016;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 local_2e [26];
  long local_14;
  undefined1 local_10 [4];
  int local_c;
  undefined4 local_a;
  char *local_6;
  undefined2 local_4;
  
  iVar7 = iStack0014;
  *param_1 = in_stack_00000010;
  *(undefined2 *)((undefined4 *)param_1 + 1) = 0xffff;
  puVar3 = (undefined4 *)FUN_1010_0024(local_10,0);
  *(undefined4 *)((int)(undefined4 *)param_1 + 6) = *puVar3;
  ((undefined4 *)param_1)[4] = 0;
  ((undefined4 *)param_1)[5] = 0;
  local_a = CONCAT22(uStack0016,iVar7 + 0xc70);
  pcVar6 = (char *)(iVar7 + 0xae0);
  local_4 = uStack0016;
  local_c = 0x35;
  iVar7 = 0x35;
  local_6 = pcVar6;
  do {
    cVar2 = FUN_1020_0f0a();
    if (((cVar2 != '\0') && (*pcVar6 != '\0')) &&
       (cVar2 = FUN_1028_0e18(local_a,in_stack_00000010), cVar2 != '\0')) {
      cVar2 = FUN_14b0_005a(pcVar6,local_4);
      if (cVar2 == '\x01') {
        uVar12 = *(undefined4 *)(pcVar6 + 2);
        bVar1 = pcVar6[1];
        uVar4 = bVar1 & 0x3f;
        uVar9 = (undefined2)in_stack_00000010;
        uVar10 = (undefined2)((ulong)in_stack_00000010 >> 0x10);
        uVar11 = local_a;
        uVar5 = FUN_1050_2096(7,(int)(char)bVar1,(int)(char)bVar1 >> 0xf);
        cVar2 = FUN_1110_19c4(uVar5,uVar9,uVar10,uVar4,uVar11,uVar12);
        if (cVar2 != '\0') goto LAB_1110_1b3a;
      }
      cVar2 = FUN_1020_0f0a();
      if ((cVar2 == '\0') ||
         (FUN_1010_0db0(local_2e,unaff_SS,(int)_iStack0014,(int)((ulong)_iStack0014 >> 0x10),
                        &stack0x0010,unaff_SS,0x16,iVar7), local_14 != 0)) {
        local_c = iVar7;
        if (*pcVar6 == '\x10') {
          cVar2 = FUN_1020_0f0a();
          if ((cVar2 != '\0') && (*(int *)(pcVar6 + 8) == 0)) {
            plVar8 = (long *)FUN_1010_0122(*(undefined4 *)(pcVar6 + 2));
            local_a = CONCAT22((int)((ulong)plVar8 >> 0x10),(int)local_a);
            if ((plVar8 != (long *)0x0) &&
               ((*plVar8 == 0 || (*(long *)((int)*(undefined4 *)*plVar8 + 4) == 0)))) {
              FUN_1010_0db0(local_2e,unaff_SS,(int)_iStack0014,(int)((ulong)_iStack0014 >> 0x10),
                            param_1,0x11,local_c);
            }
          }
          *(undefined4 *)((int)(undefined4 *)param_1 + 6) = *(undefined4 *)(pcVar6 + 2);
        }
        *(int *)((undefined4 *)param_1 + 1) = local_c;
        return local_c;
      }
    }
LAB_1110_1b3a:
    local_a = CONCAT22(local_a._2_2_,(int)local_a + -8);
    pcVar6 = pcVar6 + -0x18;
    iVar7 = iVar7 + -1;
    if (iVar7 < 6) {
      return 0;
    }
  } while( true );
}


