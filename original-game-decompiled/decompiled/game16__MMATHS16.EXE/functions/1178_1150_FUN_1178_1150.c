
/* ==== FUN_1178_1150 @ 1178:1150 ==== 
 * signature: undefined __stdcall16far FUN_1178_1150(void)
 * body: 1178:1150-1178:1188;1178:118a-1178:1241
 */

void __stdcall16far FUN_1178_1150(undefined2 param_1)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined2 unaff_SS;
  undefined1 local_1e [18];
  undefined1 local_c [4];
  undefined4 local_8;
  int local_4;
  
  lVar2 = ((undefined4 *)DAT_1610_29f0)[4];
  if (lVar2 == 0) {
    cVar5 = FUN_1400_027a(CONCAT11((char)((uint)local_1e >> 8),DAT_1610_2e03),100,local_1e,unaff_SS)
    ;
    if (cVar5 != '\0') {
      iVar7 = 1;
      if (0 < *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 8)) {
        do {
          cVar5 = FUN_1178_103a(param_1,iVar7);
          iVar3 = local_4;
          if (cVar5 != '\0') {
            puVar6 = (undefined4 *)FUN_1188_04ce(local_c,iVar7);
            local_8 = *puVar6;
            iVar1 = *(int *)((int)puVar6 + 2);
            iVar4 = iVar7;
            iVar3 = local_4;
            while ((local_4 = iVar4, iVar1 != 0 &&
                   (cVar5 = FUN_1400_036e(local_8,local_1e,unaff_SS), iVar3 = local_4, cVar5 != '\0'
                   ))) {
              puVar6 = (undefined4 *)FUN_1180_0158();
              local_8 = *puVar6;
              iVar1 = *(int *)((int)puVar6 + 2);
              iVar4 = local_4;
              iVar3 = local_4;
            }
          }
          local_4 = iVar3;
          iVar7 = iVar7 + 1;
        } while (iVar7 <= *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 8));
      }
      FUN_1400_05c6();
      FUN_1400_0246(local_1e,unaff_SS);
    }
    return;
  }
  FUN_1178_1074((int)CONCAT31((int3)((ulong)lVar2 >> 8),'\x01' - (*(int *)0x9216 == 0)),param_1,
                (int)lVar2,(int)((ulong)lVar2 >> 0x10));
  return;
}


