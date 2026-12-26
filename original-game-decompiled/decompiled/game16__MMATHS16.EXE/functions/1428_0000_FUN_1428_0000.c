
/* ==== FUN_1428_0000 @ 1428:0000 ==== 
 * signature: undefined __stdcall16far FUN_1428_0000(void)
 * body: 1428:0000-1428:0113
 */

void __stdcall16far
FUN_1428_0000(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined1 local_6 [4];
  
                    /* Segment:    134
                       Offset:     0017af00
                       Length:     0e49
                       Min Alloc:  0e4a
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  uVar3 = (undefined2)((ulong)param_4 >> 0x10);
  iVar2 = (int)param_4;
  *(undefined2 *)(iVar2 + 0x36) = param_3;
  *(undefined1 *)(iVar2 + 0x46) = 0;
  *(undefined2 *)(iVar2 + 0x1c) = 0;
  puVar1 = (undefined4 *)FUN_1010_0024(local_6,0);
  *(undefined4 *)(iVar2 + 0x2a) = *puVar1;
  FUN_1368_0846(0x120012,iVar2 + 0x32,uVar3);
  *(undefined1 *)(iVar2 + 0x47) = 1;
  *(undefined4 *)(iVar2 + 0xc) = *param_1;
  *(undefined4 *)(iVar2 + 0x10) = param_1[1];
  *(undefined4 *)(iVar2 + 0x1e) = *(undefined4 *)(iVar2 + 0xc);
  *(undefined4 *)(iVar2 + 0x22) = *(undefined4 *)(iVar2 + 0x10);
  if (*(int *)(iVar2 + 0x36) == 0x1a) {
    FUN_1068_016e(0x120012,iVar2 + 0x1e,uVar3);
  }
  FUN_1368_0846(*(int *)(iVar2 + 0x22) - *(int *)(iVar2 + 0x1e),
                *(int *)(iVar2 + 0x24) - *(int *)(iVar2 + 0x20),CONCAT22(uVar3,iVar2 + 0x26));
  *(undefined2 *)(iVar2 + 0x2e) = 1;
  *(undefined4 *)(iVar2 + 0x6a) = 0x15000c;
  *(undefined2 *)(iVar2 + 0x6e) = *(undefined2 *)(iVar2 + 0x6a);
  *(undefined4 *)(iVar2 + 0x38) = 0x10001;
  *(undefined2 *)(iVar2 + 0x38) = 1;
  if ((*(int *)(iVar2 + 0x3a) != 2) && (*(int *)(iVar2 + 0x3a) != 3)) {
    *(undefined2 *)(iVar2 + 0x3a) = 1;
  }
  *(undefined1 *)(iVar2 + 0x1b6) = 0;
  *(undefined1 *)(iVar2 + 0xb0) = 0;
  return;
}


