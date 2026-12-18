/* PlayState.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT PlayState_gvt = {
	.FlxBasic_destroy = (void *)FlxGroup_destroy,
	.FlxBasic_preUpdate = (void *)FlxGroup_preUpdate,
	.FlxBasic_update = (void *)PlayState_update,
	.FlxBasic_postUpdate = (void *)FlxBasic_postUpdate,
	.FlxBasic_draw = (void *)FlxGroup_draw,
	.FlxBasic_drawDebug = (void *)FlxBasic_drawDebug,
	.FlxBasic_kill = (void *)FlxGroup_kill,
	.FlxState_create = (void *)PlayState_create,
};
static const As3GcRef PlayState_gcRefs[] = {
	{(uint16_t)offsetof(PlayState, cameras), 0},
	{(uint16_t)offsetof(PlayState, members), 0},
	{(uint16_t)offsetof(PlayState, _sortIndex), 0},
};
const As3Class PlayState_class = {
	"PlayState", &FlxState_class, (void *(*)(void))PlayState_new,
	.gvt = &PlayState_gvt,
	.gcRefs = PlayState_gcRefs,
	.gcRefCount = 3,
};

PlayState *PlayState_new(void)
{
	PlayState *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &PlayState_class;
	self->length = NAN;
	PlayState_ctor(self);
	return self;
}

void PlayState_ctor(PlayState *self)
{
	SUPER(FlxState_ctor((FlxState *)self));
}

void PlayState_create(PlayState *self)
{
	FlxText *text = NULL;
	FlxEmitter *emitter = NULL;
	FlxParticle *particle = NULL;
	uint32_t particles = 0;
	As3List *colors = NULL;
	uint32_t i = 0;
	Number _t1;
	Number _t2;
	uint32_t _t3;
	const char *_t4;
	As3List *_t5;
	int32_t _t6;
	AS3_SELF(self);
	/* Title text, nothing crazy here! */
	text = FlxText_new(((Number)FlxG_width / 4), (((Number)FlxG_height / 2) - 20), AS3_UINT(((Number)FlxG_width / 2)), "FlxBlur", true);
	FlxText_setFormat((FlxText *)text, NULL, 32, FlxG_WHITE, "center", 0);
	FlxGroup_add((FlxGroup *)self, (FlxBasic *)text);
	text = (_t1 = ((Number)FlxG_width / 4), _t2 = (((Number)FlxG_height / 2) + 20), _t3 = AS3_UINT(((Number)FlxG_width / 2)), _t4 = NativeText_lang("PlayState.create#3", "press space to toggle"), FlxText_new(_t1, _t2, _t3, _t4, true));
	FlxText_setFormat((FlxText *)text, NULL, 16, FlxG_BLUE, "center", 0);
	FlxGroup_add((FlxGroup *)self, (FlxBasic *)text);
	/* This is the particle emitter that spews things off the bottom of the screen. */
	/* I'm not going to go over it in too much detail here, but basically we */
	/* create the emitter, then we create 50 32x32 sprites and add them to it. */
	emitter = FlxEmitter_new(0, (Number)(((int64_t)FlxG_height + 20)), 50);
	AS3_NN(FlxEmitter *, emitter)->width = (Number)(FlxG_width);
	AS3_NN(FlxEmitter *, emitter)->gravity = (-40);
	FlxEmitter_setXSpeed((FlxEmitter *)emitter, (-20), 20);
	FlxEmitter_setYSpeed((FlxEmitter *)emitter, (-75), (-25));
	particles = 50;
	colors = LIST(any_num(FlxG_BLUE), any_num((((int32_t)(FlxG_BLUE) | (int32_t)(FlxG_GREEN)))), any_num(FlxG_GREEN), any_num((((int32_t)(FlxG_GREEN) | (int32_t)(FlxG_RED)))), any_num(FlxG_RED));
	for (i = 0; i < particles; i++) {
		particle = FlxParticle_new();
		FlxSprite_makeGraphic((FlxSprite *)particle, 32, 32, AS3_UINT(any_to_num((_t5 = colors, _t6 = AS3_INT((FlxG_random() * List_length(AS3_NN(As3List *, colors)))), List_get(_t5, _t6)))), false, NULL);
		AS3_NN(FlxParticle *, particle)->exists = false;
		FlxGroup_add((FlxGroup *)emitter, (FlxBasic *)particle);
	}
	FlxEmitter_start((FlxEmitter *)emitter, false, 0, 0.1, 0);
	FlxGroup_add((FlxGroup *)self, (FlxBasic *)emitter);
	/* Let the player toggle the effect with the space bar.  Effect starts on. */
	self->toggle = true;
}

void PlayState_update(PlayState *self)
{
	AS3_SELF(self);
	if (Input_justPressed((Input *)FlxG_keys, "SPACE")) {
		self->toggle = !self->toggle;
	}
	if (self->toggle) {
		/* By setting the background color to a value with a low transparency, */
		/* we can generate a cool "blur" effect. */
		FlxG_set_bgColor(AS3_UINT(0x11000000));
	} else {
		/* Setting it to an opaque color will turn the effect back off. */
		FlxG_set_bgColor(FlxG_BLACK);
	}
	SUPER(FlxGroup_update((FlxGroup *)self));
}

void PlayState_static_init(void)
{
}
