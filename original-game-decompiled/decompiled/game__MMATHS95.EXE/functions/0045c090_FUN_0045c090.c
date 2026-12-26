
/* ==== FUN_0045c090 @ 0045c090 ==== 
 * signature: uint __stdcall FUN_0045c090(short * param_1)
 * body: 0045c090-0045c50c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0045c090(short *param_1)

{
  uint uVar1;
  DWORD DVar2;
  undefined2 extraout_var;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  puVar5 = &DAT_00514420;
  for (iVar3 = 0x3a; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  uVar1 = (uint)*param_1;
  if (0xe7 < uVar1) {
    uVar1 = 0xe8;
  }
  puVar5 = &DAT_00514420;
  for (uVar4 = uVar1 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *puVar5 = *(undefined4 *)param_1;
    param_1 = param_1 + 2;
    puVar5 = puVar5 + 1;
  }
  for (uVar1 = uVar1 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(char *)puVar5 = (char)*param_1;
    param_1 = (short *)((int)param_1 + 1);
    puVar5 = (undefined4 *)((int)puVar5 + 1);
  }
  DAT_00514414 = FUN_0045b490((int *)&DAT_00514434);
  DAT_005145c4 = FUN_0045b490((int *)&DAT_0051443c);
  DAT_00514390 = (undefined4 *)FUN_0045b490((int *)&DAT_00514448);
  *DAT_00514390 = 0;
  _DAT_00514560 = (undefined2 *)FUN_0045b490((int *)&DAT_00514440);
  *_DAT_00514560 = 0;
  DAT_005145e0 = FUN_0045b490((int *)&DAT_00514430);
  DAT_005145b8 = (undefined2 *)FUN_0045b490((int *)&DAT_00514444);
  *DAT_005145b8 = 0;
  _DAT_0051440c = FUN_0045b490((int *)&DAT_00514428);
  _DAT_0051450c = FUN_0045b490((int *)&DAT_00514424);
  _DAT_005145c0 = FUN_0045b490((int *)&DAT_0051442c);
  DAT_00514598 = FUN_0045b490((int *)&DAT_00514438);
  DAT_00514354 = FUN_0045b490((int *)&DAT_0051444c);
  DAT_00514594 = FUN_0045b490((int *)&DAT_00514450);
  DAT_005145cc = FUN_0045b490((int *)&DAT_00514454);
  DAT_00514578 = FUN_0045b490((int *)&DAT_00514458);
  DAT_005145a4 = FUN_0045b490((int *)&DAT_00514464);
  DAT_00514590 = FUN_0045b490((int *)&DAT_0051445c);
  DAT_00514374 = FUN_0045b490((int *)&DAT_00514460);
  DAT_0051437c = FUN_0045b490((int *)&DAT_00514468);
  DAT_00514570 = FUN_0045b490((int *)&DAT_0051446c);
  _DAT_005143a4 = FUN_0045b490((int *)&DAT_00514470);
  DAT_005145dc = FUN_0045b490((int *)&DAT_00514474);
  DAT_00514574 = FUN_0045b490((int *)&DAT_00514478);
  FUN_0045fb90();
  DAT_0051435c = (uint *)FUN_0045b490((int *)&DAT_0051447c);
  DVar2 = GetTickCount();
  *DAT_0051435c = DVar2 >> 4;
  _DAT_00514580 = FUN_0045b490((int *)&DAT_00514480);
  _DAT_00514360 = FUN_0045b490((int *)&DAT_00514484);
  _DAT_00514404 = FUN_0045b490((int *)&DAT_00514488);
  _DAT_00514410 = FUN_0045b490((int *)&DAT_0051448c);
  DAT_005143a0 = (uint *)FUN_0045b490((int *)&DAT_00514490);
  uVar1 = FUN_0045dde0();
  *DAT_005143a0 = uVar1;
  DAT_005143ac = (undefined4 *)FUN_0045b490((int *)&DAT_00514494);
  *DAT_005143ac = 0;
  DAT_00514584 = (undefined1 *)FUN_0045b490((int *)&DAT_00514498);
  *DAT_00514584 = 0x80;
  DAT_005145d0 = FUN_0045b490((int *)&DAT_0051449c);
  DAT_00514398 = (undefined2 *)FUN_0045b490((int *)&DAT_005144a0);
  *DAT_00514398 = 0;
  _DAT_00514384 = (undefined1 *)FUN_0045b490((int *)&DAT_005144a4);
  *_DAT_00514384 = 0;
  DAT_005145d4 = (undefined4 *)FUN_0045b490((int *)&DAT_005144a8);
  DVar2 = GetSysColor(0xd);
  puVar5 = DAT_005145d4;
  DAT_00518104 = (ushort)(byte)(DVar2 >> 0x10) << 8;
  DAT_00518100 = CONCAT22((ushort)(byte)(DVar2 >> 8) << 8,(short)DVar2 << 8);
  *DAT_005145d4 = DAT_00518100;
  *(short *)(puVar5 + 1) = DAT_00518104;
  DAT_00514400 = FUN_0045b490((int *)&DAT_005144ac);
  _DAT_00514358 = FUN_0045b490((int *)&DAT_005144b0);
  _DAT_005145e8 = FUN_0045b490((int *)&DAT_005144b4);
  _DAT_0051457c = FUN_0045b490((int *)&DAT_005144b8);
  DAT_005145ac = FUN_0045b490((int *)&DAT_005144bc);
  DAT_00514510 = FUN_0045b490((int *)&DAT_005144c0);
  DAT_00514388 = (undefined2 *)FUN_0045b490((int *)&DAT_005144c4);
  *DAT_00514388 = 0;
  DAT_00514368 = FUN_0045b490((int *)&DAT_005144c8);
  DAT_005145c8 = FUN_0045b490((int *)&DAT_005144cc);
  DAT_005145e4 = FUN_0045b490((int *)&DAT_005144d0);
  DAT_00514378 = (undefined4 *)FUN_0045b490((int *)&DAT_005144d4);
  *DAT_00514378 = &DAT_00513c50;
  DAT_005145a8 = FUN_0045b490((int *)&DAT_005144d8);
  DAT_0051436c = FUN_0045b490((int *)&DAT_005144dc);
  DAT_005145b0 = FUN_0045b490((int *)&DAT_005144e0);
  DAT_0051456c = FUN_0045b490((int *)&DAT_005144e4);
  DAT_00514514 = FUN_0045b490((int *)&DAT_005144e8);
  _DAT_0051459c = FUN_0045b490((int *)&DAT_005144ec);
  _DAT_00514564 = FUN_0045b490((int *)&DAT_005144f0);
  DAT_00514380 = (undefined4 *)FUN_0045b490((int *)&DAT_005144f4);
  *DAT_00514380 = 0;
  FUN_0045b490((int *)&DAT_005144f8);
  DAT_00514370 = FUN_0045b490((int *)&DAT_005144fc);
  DAT_00514508 = FUN_0045b490((int *)&DAT_00514500);
  _DAT_0051458c = FUN_0045b490((int *)&DAT_00514504);
  FUN_0044e4a0();
  FUN_004640f0();
  FUN_0045e800();
  FUN_0045de50();
  if ((byte)DAT_005145bc < 3) {
    return CONCAT22(extraout_var,1);
  }
  if ((DAT_00514394 & 0xc2) != 0) {
    return CONCAT22(extraout_var,2);
  }
  return -(uint)((DAT_00514394 & 1) == 0) & 0xffff0003;
}


