
/* ==== FUN_1428_04aa @ 1428:04aa ==== 
 * signature: undefined __stdcall16far FUN_1428_04aa(void)
 * body: 1428:04aa-1428:054e
 */

int __stdcall16far FUN_1428_04aa(undefined1 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  byte bVar3;
  int iVar2;
  undefined4 *puVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined4 local_20a [128];
  undefined4 local_a;
  undefined4 local_6;
  
  uVar5 = FUN_1018_045e(param_2);
  bVar3 = (byte)((ulong)uVar5 >> 8);
  iVar2 = FUN_1428_0394(CONCAT11((char)((uint)&local_a >> 8),param_1),&local_a,unaff_SS,0x74747874,
                        0x50494354,CONCAT11(bVar3 + 2,(char)uVar5),
                        (int)((ulong)uVar5 >> 0x10) + (uint)(0xfd < bVar3),param_3);
  if (iVar2 == 0) {
    local_6._0_2_ = 0x200;
    local_6._2_2_ = 0;
    puVar4 = local_20a;
    for (iVar2 = 0x80; iVar2 != 0; iVar2 = iVar2 + -1) {
      puVar1 = puVar4;
      puVar4 = puVar4 + 1;
      *puVar1 = 0;
    }
    FUN_1398_0000(0x200,local_20a,unaff_SS,local_a);
    local_6 = FUN_1010_0140(param_2);
    iVar2 = FUN_1398_0000(local_6,*param_2,local_a);
    FUN_1398_02e0(local_a);
    FUN_11c0_002e(local_a);
  }
  return iVar2;
}


